/*
 * XREFs of ??R_lambda_e955e288030a3ffc947ee5c021b65380_@@QEBAJXZ @ 0x180277E40
 * Callers:
 *     ?IShellItem_IsAdminShare@@YA_NPEAUIShellItem@@@Z @ 0x180279390 (-IShellItem_IsAdminShare@@YA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Next@CItemAncestorIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x18027A06C (-Next@CItemAncestorIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _lambda_e955e288030a3ffc947ee5c021b65380_::operator()(__int64 a1)
{
  int i; // ebx
  struct IShellItem2 *v3; // rbx
  HRESULT (__stdcall *GetDisplayName)(IShellItem2 *, SIGDN, LPWSTR *); // rdi
  int v5; // ebx
  void *v6; // rcx
  unsigned __int64 v7; // rax
  LPVOID pv; // [rsp+20h] [rbp-40h] BYREF
  struct IShellItem2 *v10; // [rsp+28h] [rbp-38h] BYREF
  HRESULT v11; // [rsp+30h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF

  v11 = SHGetIDListFromObject(**(IUnknown ***)a1, ppidl);
  v13 = 0LL;
  ppidl[1] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  if ( v11 >= 0 )
    v11 = STORAGE_SHGetDesktopFolderWorker(&v13);
  v10 = 0LL;
  for ( i = 0; i < 3; ++i )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
    if ( !CItemAncestorIterator::Next((CItemAncestorIterator *)&v11, &v10) )
      goto LABEL_16;
  }
  pv = 0LL;
  v3 = v10;
  GetDisplayName = v10->lpVtbl->GetDisplayName;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  v5 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, LPVOID *))GetDisplayName)(v3, 2148007937LL, &pv);
  if ( v5 >= 0 )
  {
    v6 = pv;
    v7 = -1LL;
    do
      ++v7;
    while ( *((_WORD *)pv + v7) );
    if ( v7 > 1 && *((_WORD *)pv + v7 - 1) == 36 )
    {
      **(_BYTE **)(a1 + 8) = 1;
      v6 = pv;
    }
    if ( v6 )
      CoTaskMemFree(v6);
LABEL_16:
    v5 = 0;
    goto LABEL_17;
  }
  if ( pv )
    CoTaskMemFree(pv);
LABEL_17:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  CoTaskMemFree(ppidl[0]);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  return (unsigned int)v5;
}

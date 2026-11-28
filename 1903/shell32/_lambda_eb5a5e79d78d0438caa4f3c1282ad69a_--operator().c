/*
 * XREFs of _lambda_eb5a5e79d78d0438caa4f3c1282ad69a_::operator() @ 0x18025189C
 * Callers:
 *     ?IShellItem_IsAdminShare@@YA_NPEAUIShellItem@@@Z @ 0x180252D40 (-IShellItem_IsAdminShare@@YA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     SHGetIDListFromObject @ 0x18005A2D0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Next@CItemAncestorIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x1802539F8 (-Next@CItemAncestorIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 */

__int64 __fastcall lambda_eb5a5e79d78d0438caa4f3c1282ad69a_::operator()(__int64 a1)
{
  int i; // ebx
  struct IShellItem2 *v3; // rbx
  int v4; // eax
  void *v5; // rcx
  unsigned int v6; // ebx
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
  v3 = v10;
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  v4 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, LPVOID *))v3->lpVtbl->GetDisplayName)(
         v3,
         2148007937LL,
         &pv);
  v5 = pv;
  v6 = v4;
  if ( v4 >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *((_WORD *)pv + v7) );
    if ( v7 > 1 && *((_WORD *)pv + v7 - 1) == 36 )
    {
      **(_BYTE **)(a1 + 8) = 1;
      v5 = pv;
    }
    if ( v5 )
      CoTaskMemFree(v5);
LABEL_16:
    v6 = 0;
    goto LABEL_17;
  }
  if ( pv )
    CoTaskMemFree(pv);
LABEL_17:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  CoTaskMemFree(ppidl[0]);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  return v6;
}

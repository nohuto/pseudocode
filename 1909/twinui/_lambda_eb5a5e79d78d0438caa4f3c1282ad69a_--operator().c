/*
 * XREFs of _lambda_eb5a5e79d78d0438caa4f3c1282ad69a_::operator() @ 0x180343218
 * Callers:
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1803500D4 (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003C960 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Next@CItemAncestorIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x18034E5A8 (-Next@CItemAncestorIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_eb5a5e79d78d0438caa4f3c1282ad69a_::operator()(__int64 a1)
{
  int i; // ebx
  struct IShellItem2 *v3; // rbx
  int v4; // ebx
  unsigned __int64 v5; // rcx
  HRESULT v7; // [rsp+28h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+30h] [rbp-20h] BYREF
  IShellFolder *ppshf[2]; // [rsp+40h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+20h] BYREF
  struct IShellItem2 *v11; // [rsp+78h] [rbp+28h] BYREF

  v7 = SHGetIDListFromObject(**(IUnknown ***)a1, ppidl);
  ppshf[0] = 0LL;
  ppidl[1] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppshf);
  if ( v7 >= 0 )
    v7 = SHGetDesktopFolder(ppshf);
  v11 = 0LL;
  for ( i = 0; i < 3; ++i )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    if ( !CItemAncestorIterator::Next((CItemAncestorIterator *)&v7, &v11) )
      goto LABEL_16;
  }
  pv = 0LL;
  v3 = v11;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  v4 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, LPVOID *))v3->lpVtbl->GetDisplayName)(
         v3,
         2148007937LL,
         &pv);
  if ( v4 >= 0 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *((_WORD *)pv + v5) );
    if ( v5 > 1 && *((_WORD *)pv + v5 - 1) == 36 )
      **(_BYTE **)(a1 + 8) = 1;
    if ( pv )
      CoTaskMemFree(pv);
LABEL_16:
    v4 = 0;
    goto LABEL_17;
  }
  if ( pv )
    CoTaskMemFree(pv);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  CoTaskMemFree(ppidl[0]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppshf);
  return (unsigned int)v4;
}

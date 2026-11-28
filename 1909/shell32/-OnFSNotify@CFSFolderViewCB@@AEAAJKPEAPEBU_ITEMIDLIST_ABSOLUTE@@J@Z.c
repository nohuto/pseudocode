/*
 * XREFs of ?OnFSNotify@CFSFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x180100D14
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x1800BDCE0 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     SHGetNameFromIDList @ 0x180093140 (SHGetNameFromIDList.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolderViewCB::OnFSNotify(CFSFolderViewCB *this, __int64 a2, LPCITEMIDLIST *a3, int a4)
{
  __int64 v7; // rbx
  const WCHAR *v8; // rax
  WCHAR *v9; // rcx
  PCWSTR pszFirst; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  PWSTR ppszName; // [rsp+40h] [rbp-10h] BYREF

  if ( a4 != 64 )
    return 0LL;
  v7 = *((_QWORD *)this + 10);
  ppszName = 0LL;
  pszFirst = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&pszFirst,
    0LL);
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, PCWSTR *))(*(_QWORD *)v7 + 112LL))(v7, 0LL, 1LL, &pszFirst) < 0 )
    goto LABEL_9;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&ppszName,
    0LL);
  if ( SHGetNameFromIDList(*a3, SIGDN_FILESYSPATH, &ppszName) < 0 )
    goto LABEL_9;
  v8 = StrStrIW(pszFirst, ppszName);
  v9 = (WCHAR *)pszFirst;
  if ( v8 == pszFirst )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
    if ( (int)IUnknown_QueryServiceForWebBrowserApp(
                *((_QWORD *)this + 5),
                &GUID_0002df05_0000_0000_c000_000000000046,
                &v11) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 256LL))(v11);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
LABEL_9:
    v9 = (WCHAR *)pszFirst;
  }
  if ( v9 )
    CoTaskMemFree(v9);
  if ( ppszName )
    CoTaskMemFree(ppszName);
  return 0LL;
}

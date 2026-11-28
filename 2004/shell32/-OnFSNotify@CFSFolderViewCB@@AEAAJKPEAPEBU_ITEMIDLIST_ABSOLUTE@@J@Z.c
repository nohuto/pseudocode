/*
 * XREFs of ?OnFSNotify@CFSFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x18010D86C
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x1800BD6A0 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetNameFromIDList @ 0x180023970 (SHGetNameFromIDList.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFSFolderViewCB::OnFSNotify(CFSFolderViewCB *this, __int64 a2, LPCITEMIDLIST *a3, int a4)
{
  __int64 v7; // rdi
  int (__fastcall *v8)(__int64, _QWORD, __int64, PCWSTR *); // rbx
  WCHAR *v9; // rbx
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  PCWSTR pszFirst; // [rsp+38h] [rbp-18h] BYREF
  PWSTR ppszName; // [rsp+40h] [rbp-10h] BYREF

  if ( a4 == 64 )
  {
    ppszName = 0LL;
    pszFirst = 0LL;
    v7 = *((_QWORD *)this + 10);
    v8 = *(int (__fastcall **)(__int64, _QWORD, __int64, PCWSTR *))(*(_QWORD *)v7 + 112LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&pszFirst,
      0LL);
    if ( v8(v7, 0LL, 1LL, &pszFirst) >= 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&ppszName,
        0LL);
      if ( SHGetNameFromIDList(*a3, SIGDN_FILESYSPATH, &ppszName) >= 0 )
      {
        v9 = (WCHAR *)pszFirst;
        if ( StrStrIW(pszFirst, ppszName) == v9 )
        {
          v10 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
          if ( (int)IUnknown_QueryServiceForWebBrowserApp(
                      *((_QWORD *)this + 5),
                      &GUID_0002df05_0000_0000_c000_000000000046,
                      &v10) >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 256LL))(v10);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
        }
      }
    }
    if ( pszFirst )
      CoTaskMemFree((LPVOID)pszFirst);
    if ( ppszName )
      CoTaskMemFree(ppszName);
  }
  return 0LL;
}

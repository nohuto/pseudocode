/*
 * XREFs of ?_ConfirmMyDocsPath@CMyDocsFolder@@AEAAJPEAUHWND__@@@Z @ 0x18031C3B0
 * Callers:
 *     ?CreateViewObject@CMyDocsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18031BA40 (-CreateViewObject@CMyDocsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMyDocsFolder::_ConfirmMyDocsPath(CMyDocsFolder *this, HWND a2)
{
  unsigned int v3; // ebx
  HRESULT v4; // eax
  __int64 v5; // rdx
  void *v6; // rbx
  void *v7; // rbx
  int v8; // eax
  BOOL IsNetworkPathW; // eax
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  PWSTR ppszPath; // [rsp+48h] [rbp-18h] BYREF
  LPCWSTR lpcTitle; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  ppszPath = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&ppszPath,
    0LL);
  v3 = SHGetKnownFolderPath(&FOLDERID_Documents, 0x8000u, 0LL, &ppszPath);
  if ( v3 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
    v4 = SHGetKnownFolderItem(
           &FOLDERID_Documents,
           KF_FLAG_DONT_VERIFY,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v6 = ppv;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&ppszPath,
        0LL);
      v4 = (*(__int64 (__fastcall **)(void *, __int64, PWSTR *))(*(_QWORD *)v6 + 40LL))(v6, 2147844096LL, &ppszPath);
      v3 = v4;
      if ( v4 >= 0 )
      {
        PathCompactPathExW(0LL, ppszPath, 0x190u, 0);
        lpcTitle = 0LL;
        v7 = ppv;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&lpcTitle,
          0LL);
        v8 = (*(__int64 (__fastcall **)(void *, _QWORD, LPCWSTR *))(*(_QWORD *)v7 + 40LL))(v7, 0LL, &lpcTitle);
        v3 = v8;
        if ( v8 >= 0 )
        {
          IsNetworkPathW = PathIsNetworkPathW(0LL);
          ShellMessageBoxW(g_hinst, a2, (LPCWSTR)(4245LL - IsNetworkPathW), lpcTitle, 0x10u, 0LL, lpcTitle);
          v3 = -2147023673;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xFD,
            (__int64)"shell\\shell32\\mydocsfldr.cpp",
            (const char *)(unsigned int)v8);
        }
        if ( lpcTitle )
          CoTaskMemFree((LPVOID)lpcTitle);
        goto LABEL_12;
      }
      v5 = 246LL;
    }
    else
    {
      v5 = 245LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\shell32\\mydocsfldr.cpp",
      (const char *)(unsigned int)v4);
LABEL_12:
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
  }
  if ( ppszPath )
    CoTaskMemFree(ppszPath);
  return v3;
}

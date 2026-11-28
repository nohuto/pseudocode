/*
 * XREFs of ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1800A5CC0
 * Callers:
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1800A3BA4 (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180161E8C (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x1800A4DC8 (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1800A5EEC (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEBG0@Z @ 0x18015A878 (-GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$ComPtr@UIShellIte.c)
 *     ?IgnoreAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAA_NXZ @ 0x18015B740 (-IgnoreAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAA_NXZ.c)
 *     ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z @ 0x18015F3D8 (-Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z.c)
 *     ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x18016126C (-_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x1801632F0 (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndGetIShellItemForUri(
        CBrokeredLauncher::CLaunchHelper *this,
        struct Windows::Foundation::IUriRuntimeClass *a2,
        const WCHAR *a3,
        struct IShellItem **a4)
{
  int v8; // eax
  int v9; // eax
  wil::details::in1diag3 *v10; // rcx
  int Lpcwstr; // eax
  wil::details::in1diag3 *v12; // rcx
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  int v15; // eax
  struct IBindCtx *v16; // rdx
  wil::details::in1diag3 *v17; // rcx
  HRESULT v18; // eax
  wil::details::in1diag3 *v19; // rcx
  int IsUriLaunchAllowed; // eax
  int v21; // eax
  wil::details::in1diag3 *v22; // rcx
  const char *v23; // r9
  __int64 result; // rax
  PCWSTR StringRawBuffer; // rax
  IBindCtx **ShellItemForDefaultBrowserForUrl; // rax
  IBindCtx *v27; // rcx
  int v28; // eax
  int v29; // [rsp+20h] [rbp-78h]
  void *ppv; // [rsp+30h] [rbp-68h] BYREF
  IBindCtx *pbc; // [rsp+38h] [rbp-60h] BYREF
  HSTRING v32; // [rsp+40h] [rbp-58h] BYREF
  HSTRING string; // [rsp+48h] [rbp-50h] BYREF
  PCWSTR pszPath; // [rsp+50h] [rbp-48h] BYREF
  __int64 v35; // [rsp+58h] [rbp-40h] BYREF
  unsigned __int16 *v36[2]; // [rsp+60h] [rbp-38h] BYREF
  struct tagVARIANT v37; // [rsp+70h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v36[1] = (unsigned __int16 *)-2LL;
  try
  {
    if ( *((_BYTE *)this + 81) )
      v8 = CBrokeredLauncher::CLaunchHelper::_CheckCallerVisibilityAndContext(this);
    else
      v8 = 0;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x61B,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v8,
        v29);
    }
    else
    {
      v32 = 0LL;
      v9 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a2 + 48LL))(
             a2,
             &v32);
      v10 = retaddr;
      if ( v9 >= 0 )
      {
        Lpcwstr = Windows::Internal::String::GetLpcwstr(
                    (Windows::Internal::String *)&v32,
                    (const unsigned __int16 **)&pszPath);
        v12 = retaddr;
        if ( Lpcwstr >= 0 )
        {
          string = 0LL;
          v13 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a2 + 88LL))(
                  a2,
                  &string);
          v14 = retaddr;
          if ( v13 >= 0 )
          {
            v15 = Windows::Internal::String::GetLpcwstr(
                    (Windows::Internal::String *)&string,
                    (const unsigned __int16 **)v36);
            v17 = retaddr;
            if ( v15 >= 0 )
            {
              ppv = 0LL;
              if ( !*((_QWORD *)this + 4) || StrCmpICW(a3, (LPCWSTR)L"http") && StrCmpICW(a3, L"https") )
                goto LABEL_12;
              goto LABEL_30;
            }
LABEL_29:
            wil::details::in1diag3::Throw_Hr(
              v17,
              (void *)0x627,
              (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
              (const char *)(unsigned int)v15,
              v29);
LABEL_30:
            if ( CBrokeredLauncher::CLaunchHelper::IgnoreAppUriHandlers(this) )
            {
              StringRawBuffer = WindowsGetStringRawBuffer(v32, 0LL);
              ShellItemForDefaultBrowserForUrl = (IBindCtx **)CBrokeredLauncher::CLaunchHelper::GetShellItemForDefaultBrowserForUrl(
                                                                this,
                                                                &v35,
                                                                StringRawBuffer,
                                                                a3);
              v27 = 0LL;
              pbc = 0LL;
              if ( &pbc != ShellItemForDefaultBrowserForUrl )
              {
                pbc = *ShellItemForDefaultBrowserForUrl;
                *ShellItemForDefaultBrowserForUrl = 0LL;
                v27 = pbc;
              }
              pbc = (IBindCtx *)ppv;
              ppv = v27;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
              a2 = (struct Windows::Foundation::IUriRuntimeClass *)pszPath;
              goto LABEL_15;
            }
LABEL_12:
            wil::ShellBindContextHelper::ShellBindContextHelper(&pbc, v16);
            if ( (*((_BYTE *)this + 84) & 3) != 0 )
            {
              v37.vt = 19;
              v37.lVal = 0x10000;
              v28 = wil::ShellBindContextHelper::Set((wil::ShellBindContextHelper *)&pbc, L"AssocFlags", &v37);
              if ( v28 < 0 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x636,
                  (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                  (const char *)(unsigned int)v28,
                  v29);
                goto LABEL_36;
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
            a2 = (struct Windows::Foundation::IUriRuntimeClass *)pszPath;
            v18 = SHCreateItemFromParsingName(pszPath, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
            v19 = retaddr;
            if ( v18 < 0 )
            {
LABEL_36:
              wil::details::in1diag3::Throw_Hr(
                v19,
                (void *)0x638,
                (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                (const char *)(unsigned int)v18,
                v29);
              goto LABEL_37;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
LABEL_15:
            if ( !*((_BYTE *)this + 82) )
            {
              IsUriLaunchAllowed = 0;
              goto LABEL_17;
            }
LABEL_37:
            IsUriLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_IsUriLaunchAllowed(
                                   this,
                                   (struct IShellItem *)ppv,
                                   (const unsigned __int16 *)a2,
                                   (const unsigned __int16 *)a3,
                                   v36[0]);
LABEL_17:
            if ( IsUriLaunchAllowed < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x63B,
                (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                (const char *)(unsigned int)IsUriLaunchAllowed,
                v29);
            }
            else
            {
              v21 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IShellItem **))ppv)(
                      ppv,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      a4);
              v22 = retaddr;
              if ( v21 >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                if ( string )
                  WindowsDeleteString(string);
                if ( v32 )
                  WindowsDeleteString(v32);
                return 0LL;
              }
            }
            wil::details::in1diag3::Throw_Hr(
              v22,
              (void *)0x63C,
              (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
              (const char *)(unsigned int)v21,
              v29);
            JUMPOUT(0x18010D1A7LL);
          }
LABEL_28:
          wil::details::in1diag3::Throw_Hr(
            v14,
            (void *)0x624,
            (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            (const char *)(unsigned int)v13,
            v29);
          goto LABEL_29;
        }
LABEL_27:
        wil::details::in1diag3::Throw_Hr(
          v12,
          (void *)0x621,
          (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
          (const char *)(unsigned int)Lpcwstr,
          v29);
        goto LABEL_28;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v10,
      (void *)0x61E,
      (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v9,
      v29);
    goto LABEL_27;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x63F,
                           (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v23);
  }
  return result;
}

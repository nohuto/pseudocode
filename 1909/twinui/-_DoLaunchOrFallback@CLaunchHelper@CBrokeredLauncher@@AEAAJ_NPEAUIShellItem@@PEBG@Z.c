/*
 * XREFs of ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1800A40A0
 * Callers:
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1800A3BA4 (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x180161584 (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_FindProgIdForPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUIShellItem@@PEAUHSTRING__@@PEAW4AssocStatus@12@@Z @ 0x1800A3D4C (-_FindProgIdForPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$NativeString@V-$CoTas.c)
 *     ??4?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800A4054 (--4-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV01.c)
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800A4440 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1800A5EEC (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?_GetTargetPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A93F0 (-_GetTargetPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAPEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VOpenWithOptionsServiceProvider@@UIServiceProvider@@AEAW4IMMERSIVE_OPENWITH_FLAGS@@PEAUILauncherOptions@System@Windows@@AEAPEBGAEAK@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@012@AEAW4IMMERSIVE_OPENWITH_FLAGS@@$$QEAPEAUILauncherOptions@System@Windows@@AEAPEBGAEAK@Z @ 0x180152378 (--$MakeAndInitialize@VOpenWithOptionsServiceProvider@@UIServiceProvider@@AEAW4IMMER_ea_180152378.c)
 *     ?LimitPickerToCurrentAppAndAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAA_NXZ @ 0x18015D718 (-LimitPickerToCurrentAppAndAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAA_NXZ.c)
 *     ?ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x18015FC8C (-ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801619B0 (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180161E8C (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 *     ?_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z @ 0x1801620B0 (-_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AW4AssocStatus@12@_NPEAUIShellItem@@PEBG@Z @ 0x180164EB8 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA-AW4AssocStatus@12@_NPEAUIShell.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_DoLaunchOrFallback(
        CBrokeredLauncher::CLaunchHelper *this,
        char a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4)
{
  unsigned __int16 *v4; // r14
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 *ProgIdForPackageFamilyName; // rax
  enum IMMERSIVE_OPENWITH_FLAGS *v14; // r8
  unsigned int lpVtbl; // esi
  struct Windows::Foundation::IUriRuntimeClass *v16; // rdx
  int v17; // eax
  wil::details::in1diag3 *v18; // rcx
  const char *v19; // r9
  HSTRING v20; // rcx
  __int64 result; // rax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  __int64 *v25; // rcx
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int Lpcwstr; // eax
  int v30; // eax
  int v31; // [rsp+20h] [rbp-98h]
  int v32; // [rsp+20h] [rbp-98h]
  int v33; // [rsp+20h] [rbp-98h]
  int v34; // [rsp+20h] [rbp-98h]
  struct IShellItem v35; // [rsp+30h] [rbp-88h] BYREF
  HSTRING v36; // [rsp+38h] [rbp-80h] BYREF
  HSTRING string; // [rsp+40h] [rbp-78h] BYREF
  struct IUnknown *v38; // [rsp+48h] [rbp-70h] BYREF
  struct IUnknown *v39; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int16 *v40; // [rsp+58h] [rbp-60h] BYREF
  __int64 v41; // [rsp+60h] [rbp-58h] BYREF
  unsigned __int16 *v42[4]; // [rsp+68h] [rbp-50h] BYREF
  _QWORD v43[3]; // [rsp+88h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v42[3] = (unsigned __int16 *)-2LL;
  try
  {
    string = 0LL;
    v9 = *((_QWORD *)this + 4);
    if ( v9 )
      v10 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 136LL))(v9, &string);
    else
      v10 = 0;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x982,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v10,
        v31);
    }
    else
    {
      if ( !WindowsIsStringEmpty(string) )
        goto LABEL_40;
      v4 = 0LL;
      memset(v42, 0, 24);
      WindowsDeleteString(0LL);
      v36 = 0LL;
      if ( (int)CBrokeredLauncher::CLaunchHelper::_GetTargetPackageFamilyName(this, &v36) >= 0 && v36 )
      {
        ProgIdForPackageFamilyName = CBrokeredLauncher::CLaunchHelper::_FindProgIdForPackageFamilyName(
                                       v12,
                                       v43,
                                       (__int64)a3,
                                       v36,
                                       &v35);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
          v42,
          ProgIdForPackageFamilyName);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v43);
        v4 = v42[0];
        lpVtbl = (unsigned int)v35.lpVtbl;
LABEL_9:
        v16 = (struct Windows::Foundation::IUriRuntimeClass *)*((_QWORD *)this + 9);
        if ( !v16 || lpVtbl )
        {
          if ( !v4 || !*v4 )
            goto LABEL_23;
          v17 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
                  this,
                  a3,
                  *((struct IUnknown **)this + 4),
                  0LL,
                  v4,
                  a4);
          v18 = retaddr;
          if ( v17 < 0 )
          {
LABEL_22:
            wil::details::in1diag3::Throw_Hr(
              v18,
              (void *)0x99F,
              (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
              (const char *)(unsigned int)v17,
              v32);
LABEL_23:
            if ( lpVtbl == 1 )
            {
              if ( EdpHelpers::ShouldUseOpenWithForEdpItem(a3, &v35, v14) )
              {
                v38 = 0LL;
                v41 = *((_QWORD *)this + 4);
                v23 = Microsoft::WRL::Details::MakeAndInitialize<OpenWithOptionsServiceProvider,IServiceProvider,enum IMMERSIVE_OPENWITH_FLAGS &,Windows::System::ILauncherOptions *,unsigned short const * &,unsigned long &>(
                        &v38,
                        &v35,
                        &v41,
                        (char *)this + 16);
                if ( v23 < 0 )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x9A6,
                    (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                    (const char *)(unsigned int)v23,
                    (_DWORD)this + 8);
                v24 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
                        this,
                        a3,
                        v38,
                        0LL,
                        L"Unknown",
                        a4);
                if ( v24 < 0 )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x9AB,
                    (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                    (const char *)(unsigned int)v24,
                    v33);
                v25 = (__int64 *)&v38;
LABEL_37:
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v25);
                goto LABEL_13;
              }
            }
            else if ( lpVtbl == 2 && CBrokeredLauncher::CLaunchHelper::LimitPickerToCurrentAppAndAppUriHandlers(this) )
            {
              v39 = 0LL;
              v40 = (unsigned __int16 *)*((_QWORD *)this + 4);
              v26 = Microsoft::WRL::Details::MakeAndInitialize<OpenWithOptionsServiceProvider,IServiceProvider,enum IMMERSIVE_OPENWITH_FLAGS &,Windows::System::ILauncherOptions *,unsigned short const * &,unsigned long &>(
                      &v39,
                      &v35,
                      &v40,
                      (char *)this + 16);
              if ( v26 < 0 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x9B0,
                  (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                  (const char *)(unsigned int)v26,
                  (_DWORD)this + 8);
              v27 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(this, a3, v39, 0LL, 0LL, a4);
              if ( v27 < 0 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x9B2,
                  (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                  (const char *)(unsigned int)v27,
                  v34);
              v25 = (__int64 *)&v39;
              goto LABEL_37;
            }
            LOBYTE(v16) = a2;
            v28 = CBrokeredLauncher::CLaunchHelper::_DoLaunch(this, v16, a3, lpVtbl);
            if ( v28 >= 0 )
              goto LABEL_13;
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x9B7,
              (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
              (const char *)(unsigned int)v28,
              v31);
LABEL_40:
            Lpcwstr = Windows::Internal::String::GetLpcwstr(
                        (Windows::Internal::String *)&string,
                        (const unsigned __int16 **)&v40);
            if ( Lpcwstr < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x9BE,
                (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                (const char *)(unsigned int)Lpcwstr,
                v31);
            v30 = CBrokeredLauncher::CLaunchHelper::_DoDirectInvokeLaunch(this, a3, v40);
            if ( v30 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x9C0,
                (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                (const char *)(unsigned int)v30,
                v31);
              goto LABEL_44;
            }
LABEL_14:
            v20 = string;
            if ( !string )
              return 0LL;
LABEL_44:
            WindowsDeleteString(v20);
            return 0LL;
          }
        }
        else
        {
          v22 = CBrokeredLauncher::CLaunchHelper::_DoFallbackLaunch(this, v16);
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x999,
              (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
              (const char *)(unsigned int)v22,
              v31);
            goto LABEL_22;
          }
        }
LABEL_13:
        WindowsDeleteString(v36);
        v36 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v42);
        goto LABEL_14;
      }
    }
    LOBYTE(v11) = a2;
    lpVtbl = CBrokeredLauncher::CLaunchHelper::_ValidateAndGetAssocStatus(this, v11, a3, a4);
    LODWORD(v35.lpVtbl) = lpVtbl;
    goto LABEL_9;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9C4,
                           (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v19);
  }
  return result;
}

/*
 * XREFs of ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x180146404
 * Callers:
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18013F72C (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x18014573C (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VOpenWithOptionsServiceProvider@@UIServiceProvider@@AEAW4IMMERSIVE_OPENWITH_FLAGS@@PEAUILauncherOptions@System@Windows@@AEAPEBGAEAK@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@012@AEAW4IMMERSIVE_OPENWITH_FLAGS@@$$QEAPEAUILauncherOptions@System@Windows@@AEAPEBGAEAK@Z @ 0x180131FA8 (--$MakeAndInitialize@VOpenWithOptionsServiceProvider@@UIServiceProvider@@AEAW4IMMER_ea_180131FA8.c)
 *     ??4?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV012@@Z @ 0x180136EE0 (--4-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV01.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18013C228 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?LimitPickerToCurrentAppAndAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAA_NXZ @ 0x18013FE78 (-LimitPickerToCurrentAppAndAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAA_NXZ.c)
 *     ?ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x18014349C (-ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x180145C74 (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180146150 (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 *     ?_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z @ 0x180146374 (-_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z.c)
 *     ?_FindProgIdForPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUIShellItem@@PEAUHSTRING__@@PEAW4AssocStatus@12@@Z @ 0x1801469A4 (-_FindProgIdForPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$NativeString@V-$CoTas.c)
 *     ?_GetTargetPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x180147418 (-_GetTargetPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x180148E84 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AW4AssocStatus@12@_NPEAUIShellItem@@PEBG@Z @ 0x18014A1D8 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA-AW4AssocStatus@12@_NPEAUIShell.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_DoLaunchOrFallback(
        CBrokeredLauncher::CLaunchHelper *this,
        bool a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4)
{
  __int64 v8; // rcx
  int v9; // eax
  unsigned __int16 *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 *ProgIdForPackageFamilyName; // rax
  enum IMMERSIVE_OPENWITH_FLAGS *v14; // r8
  int lpVtbl; // esi
  struct Windows::Foundation::IUriRuntimeClass *v16; // rdx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  __int64 *v21; // rcx
  int v22; // eax
  int v23; // eax
  const char *v24; // r9
  __int64 result; // rax
  int v26; // eax
  int Lpcwstr; // eax
  int v28; // eax
  struct IShellItem v29; // [rsp+30h] [rbp-88h] BYREF
  HSTRING v30; // [rsp+38h] [rbp-80h] BYREF
  HSTRING string; // [rsp+40h] [rbp-78h] BYREF
  struct IUnknown *v32; // [rsp+48h] [rbp-70h] BYREF
  struct IUnknown *v33; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int16 *v34; // [rsp+58h] [rbp-60h] BYREF
  __int64 v35; // [rsp+60h] [rbp-58h] BYREF
  unsigned __int16 *v36[4]; // [rsp+68h] [rbp-50h] BYREF
  _BYTE v37[24]; // [rsp+88h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v36[3] = (unsigned __int16 *)-2LL;
  try
  {
    string = 0LL;
    v8 = *((_QWORD *)this + 4);
    if ( v8 )
      v9 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v8 + 136LL))(v8, &string);
    else
      v9 = 0;
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2286LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v9);
    if ( !WindowsIsStringEmpty(string) )
      goto LABEL_41;
    v10 = 0LL;
    memset(v36, 0, 24);
    WindowsDeleteString(0LL);
    v30 = 0LL;
    if ( (int)CBrokeredLauncher::CLaunchHelper::_GetTargetPackageFamilyName(this, &v30) >= 0 && v30 )
    {
      ProgIdForPackageFamilyName = (__int64 *)CBrokeredLauncher::CLaunchHelper::_FindProgIdForPackageFamilyName(
                                                v12,
                                                v37,
                                                a3);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
        v36,
        ProgIdForPackageFamilyName);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v37);
      v10 = v36[0];
      lpVtbl = (int)v29.lpVtbl;
    }
    else
    {
      LOBYTE(v11) = a2;
      lpVtbl = CBrokeredLauncher::CLaunchHelper::_ValidateAndGetAssocStatus(this, v11, a3, a4);
      LODWORD(v29.lpVtbl) = lpVtbl;
    }
    v16 = (struct Windows::Foundation::IUriRuntimeClass *)*((_QWORD *)this + 9);
    if ( v16 && !lpVtbl )
    {
      v17 = CBrokeredLauncher::CLaunchHelper::_DoFallbackLaunch(this, v16);
      if ( v17 >= 0 )
        goto LABEL_35;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2309LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v17);
    }
    if ( !v10 || !*v10 )
      goto LABEL_20;
    v18 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
            this,
            a3,
            *((struct IUnknown **)this + 4),
            0LL,
            v10,
            a4);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2315LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v18);
LABEL_20:
      if ( lpVtbl == 1 )
      {
        if ( EdpHelpers::ShouldUseOpenWithForEdpItem(a3, &v29, v14) )
        {
          v32 = 0LL;
          v35 = *((_QWORD *)this + 4);
          v19 = Microsoft::WRL::Details::MakeAndInitialize<OpenWithOptionsServiceProvider,IServiceProvider,enum IMMERSIVE_OPENWITH_FLAGS &,Windows::System::ILauncherOptions *,unsigned short const * &,unsigned long &>(
                  (__int64 *)&v32,
                  (unsigned int *)&v29,
                  &v35,
                  (_QWORD *)this + 2,
                  (_DWORD *)this + 2);
          if ( v19 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              2322LL,
              (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
              (const char *)(unsigned int)v19);
          v20 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(this, a3, v32, 0LL, L"Unknown", a4);
          if ( v20 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              2327LL,
              (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
              (const char *)(unsigned int)v20);
          v21 = (__int64 *)&v32;
LABEL_34:
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(v21);
          goto LABEL_35;
        }
      }
      else if ( lpVtbl == 2 && CBrokeredLauncher::CLaunchHelper::LimitPickerToCurrentAppAndAppUriHandlers(this) )
      {
        v33 = 0LL;
        v34 = (unsigned __int16 *)*((_QWORD *)this + 4);
        v22 = Microsoft::WRL::Details::MakeAndInitialize<OpenWithOptionsServiceProvider,IServiceProvider,enum IMMERSIVE_OPENWITH_FLAGS &,Windows::System::ILauncherOptions *,unsigned short const * &,unsigned long &>(
                (__int64 *)&v33,
                (unsigned int *)&v29,
                &v34,
                (_QWORD *)this + 2,
                (_DWORD *)this + 2);
        if ( v22 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2332LL,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            (const char *)(unsigned int)v22);
        v23 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(this, a3, v33, 0LL, 0LL, a4);
        if ( v23 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2334LL,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            (const char *)(unsigned int)v23);
        v21 = (__int64 *)&v33;
        goto LABEL_34;
      }
      v26 = CBrokeredLauncher::CLaunchHelper::_DoLaunch(this, a2, a3, lpVtbl);
      if ( v26 >= 0 )
        goto LABEL_35;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2339LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v26);
LABEL_41:
      Lpcwstr = Windows::Internal::String::GetLpcwstr(&string, (PCWSTR *)&v34);
      if ( Lpcwstr < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2346LL,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
          (const char *)(unsigned int)Lpcwstr);
      v28 = CBrokeredLauncher::CLaunchHelper::_DoDirectInvokeLaunch(this, a3, v34);
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2348LL,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
          (const char *)(unsigned int)v28);
        JUMPOUT(0x180146821LL);
      }
      goto LABEL_36;
    }
LABEL_35:
    WindowsDeleteString(v30);
    v30 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v36);
LABEL_36:
    if ( string )
      WindowsDeleteString(string);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x930,
                           (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v24);
  }
  return result;
}

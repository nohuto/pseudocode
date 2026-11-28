/*
 * XREFs of ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801619B0
 * Callers:
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1800A40A0 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??4?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800A4054 (--4-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV01.c)
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800A4440 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUILauncherOptions@System@5@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@012@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUILauncherOptions@System@6@@Z @ 0x180152134 (--$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV-$NativeString@_ea_180152134.c)
 *     ??$MakeAndInitialize@VOpenWithOptionsServiceProvider@@UIServiceProvider@@AEAW4IMMERSIVE_OPENWITH_FLAGS@@PEAUILauncherOptions@System@Windows@@AEAPEBGAEAK@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@012@AEAW4IMMERSIVE_OPENWITH_FLAGS@@$$QEAPEAUILauncherOptions@System@Windows@@AEAPEBGAEAK@Z @ 0x180152378 (--$MakeAndInitialize@VOpenWithOptionsServiceProvider@@UIServiceProvider@@AEAW4IMMER_ea_180152378.c)
 *     ?ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x18015FC8C (-ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180161E8C (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 *     ?_GetFileExtensionForContentType@CLaunchHelper@CBrokeredLauncher@@CAJPEBGPEAPEAG@Z @ 0x1801622B8 (-_GetFileExtensionForContentType@CLaunchHelper@CBrokeredLauncher@@CAJPEBGPEAPEAG@Z.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x180162CE8 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@_NPEBGPEAW4AssocStatus@12@@Z @ 0x1801649D4 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$NativeString@V-$CoTaskMemP.c)
 *     AssociationWarningPrompt @ 0x18016A6DC (AssociationWarningPrompt.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_DoDirectInvokeLaunch(
        CBrokeredLauncher::CLaunchHelper *this,
        struct IShellItem *a2,
        unsigned __int16 *a3)
{
  __int64 v6; // r8
  __int64 *AssocStatus; // rax
  int IsFileLaunchAllowed; // eax
  enum IMMERSIVE_OPENWITH_FLAGS *v9; // r8
  int v10; // eax
  int v11; // eax
  __int64 *v12; // rcx
  struct Windows::Foundation::IUriRuntimeClass *v13; // rdx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v20; // eax
  int v21; // eax
  struct Windows::Foundation::IUriRuntimeClass *v22; // rdx
  int v23; // eax
  struct IUnknown *v24; // [rsp+30h] [rbp-88h] BYREF
  struct IUnknown *v25; // [rsp+38h] [rbp-80h] BYREF
  unsigned __int16 *v26; // [rsp+40h] [rbp-78h] BYREF
  __int64 v27; // [rsp+48h] [rbp-70h]
  __int64 v28; // [rsp+50h] [rbp-68h]
  struct IUnknown *v29; // [rsp+58h] [rbp-60h] BYREF
  struct IUnknown *v30; // [rsp+60h] [rbp-58h] BYREF
  __int64 v31; // [rsp+68h] [rbp-50h] BYREF
  unsigned __int16 *v32[4]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v33[32]; // [rsp+90h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  struct IShellItem v35; // [rsp+D8h] [rbp+20h] BYREF

  v32[3] = (unsigned __int16 *)-2LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  v27 = -1LL;
  v28 = -1LL;
  if ( CBrokeredLauncher::CLaunchHelper::_GetFileExtensionForContentType(a3, &v26) < 0 )
    goto LABEL_34;
  memset(v32, 0, 24);
  a3 = v26;
  AssocStatus = (__int64 *)CBrokeredLauncher::CLaunchHelper::_ValidateAndGetAssocStatus(this, v33, v6, v26, &v35);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(v32, AssocStatus);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
  IsFileLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_IsFileLaunchAllowed(
                          this,
                          0LL,
                          a3,
                          LODWORD(v35.lpVtbl) != 1,
                          0);
  if ( IsFileLaunchAllowed < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9D2,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)IsFileLaunchAllowed);
  if ( LODWORD(v35.lpVtbl) == 2 )
  {
    v35.lpVtbl = 0LL;
    v29 = (struct IUnknown *)*((_QWORD *)this + 4);
    v10 = Microsoft::WRL::Details::MakeAndInitialize<COpenWithTypeOverride,IServiceProvider,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::System::ILauncherOptions *>(
            (__int64 *)&v35,
            (const unsigned __int16 **)&v26,
            &v29);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x9DA,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v10);
    v11 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
            (IUnknown **)this,
            a2,
            (struct IUnknown *)v35.lpVtbl,
            (const WCHAR *)L"OpenWithSetDefaultOn",
            L"Unknown",
            a3);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x9DF,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v11);
    v12 = (__int64 *)&v35;
LABEL_25:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v12);
    goto LABEL_26;
  }
  if ( !LODWORD(v35.lpVtbl) )
  {
    v13 = (struct Windows::Foundation::IUriRuntimeClass *)*((_QWORD *)this + 9);
    if ( v13 )
    {
      v14 = CBrokeredLauncher::CLaunchHelper::_DoFallbackLaunch(this, v13);
      if ( v14 >= 0 )
        goto LABEL_26;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x9E6,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v14);
    }
    v24 = 0LL;
    v30 = (struct IUnknown *)*((_QWORD *)this + 4);
    v15 = Microsoft::WRL::Details::MakeAndInitialize<COpenWithTypeOverride,IServiceProvider,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::System::ILauncherOptions *>(
            (__int64 *)&v24,
            (const unsigned __int16 **)&v26,
            &v30);
    if ( v15 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x9EB,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v15);
    v16 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
            (IUnknown **)this,
            a2,
            v24,
            (const WCHAR *)L"OpenWithSetDefaultOn",
            L"Unknown",
            a3);
    if ( v16 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x9F0,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v16);
    v12 = (__int64 *)&v24;
    goto LABEL_25;
  }
  if ( EdpHelpers::ShouldUseOpenWithForEdpItem(a2, &v35, v9) )
  {
    v25 = 0LL;
    v31 = *((_QWORD *)this + 4);
    v17 = Microsoft::WRL::Details::MakeAndInitialize<OpenWithOptionsServiceProvider,IServiceProvider,enum IMMERSIVE_OPENWITH_FLAGS &,Windows::System::ILauncherOptions *,unsigned short const * &,unsigned long &>(
            (__int64 *)&v25,
            (unsigned int *)&v35,
            &v31,
            (_QWORD *)this + 2,
            (_DWORD *)this + 2);
    if ( v17 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x9F8,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v17);
    v18 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
            (IUnknown **)this,
            a2,
            v25,
            (const WCHAR *)L"OpenWithSetDefaultOn",
            L"Unknown",
            a3);
    if ( v18 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x9FD,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v18);
    v12 = (__int64 *)&v25;
    goto LABEL_25;
  }
  while ( 1 )
  {
    if ( *((_BYTE *)this + 89) )
    {
      v20 = AssociationWarningPrompt(*((IUnknown **)this + 3), *((unsigned __int16 **)this + 2), *(_QWORD *)this);
      if ( v20 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xA04,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
          (const char *)(unsigned int)v20);
    }
    v21 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
            (IUnknown **)this,
            a2,
            *((struct IUnknown **)this + 4),
            0LL,
            v32[0],
            a3);
    if ( v21 >= 0 )
      break;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA07,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v21);
LABEL_34:
    v22 = (struct Windows::Foundation::IUriRuntimeClass *)*((_QWORD *)this + 9);
    if ( v22 )
    {
      v23 = CBrokeredLauncher::CLaunchHelper::_DoFallbackLaunch(this, v22);
      if ( v23 >= 0 )
        goto LABEL_27;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA0F,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v23);
      return LODWORD(v35.lpVtbl);
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA13,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)0x80070483LL);
  }
LABEL_26:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
LABEL_27:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  return 0LL;
}

/*
 * XREFs of ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AW4AssocStatus@12@_NPEAUIAssociationArray@@PEBGPEAUIShellItem@@PEAPEAG@Z @ 0x180149EB4
 * Callers:
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@_NPEBGPEAW4AssocStatus@12@@Z @ 0x180149DAC (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$NativeString@V-$CoTaskMemP.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AW4AssocStatus@12@_NPEAUIShellItem@@PEBG@Z @ 0x18014A1D8 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA-AW4AssocStatus@12@_NPEAUIShell.c)
 * Callees:
 *     McTemplateU0z @ 0x18000A56C (McTemplateU0z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180122A84 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x18013DAC4 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?_IsFileOwnedByTrustedInstaller@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x180147C4C (-_IsFileOwnedByTrustedInstaller@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     ?_IsTargetOpenWith@CLaunchHelper@CBrokeredLauncher@@CA_NPEAUIAssociationArray@@@Z @ 0x180148018 (-_IsTargetOpenWith@CLaunchHelper@CBrokeredLauncher@@CA_NPEAUIAssociationArray@@@Z.c)
 *     ?_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z @ 0x180149BE4 (-_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x1803F3A8C (-IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_ValidateAndGetAssocStatus(
        __int64 a1,
        char a2,
        struct IAssociationArray *a3,
        const wchar_t *a4,
        struct IShellItem *a5,
        _QWORD *a6)
{
  __int64 v10; // rdi
  int v11; // eax
  int v12; // eax
  unsigned int v13; // ebx
  const unsigned __int16 *v14; // rdx
  int v15; // eax
  __int64 v16; // rcx
  void *v17; // rdx
  LPCWCH v18; // rcx
  __int64 v20; // rcx
  void *v21; // rdx
  LPCWCH lpString1; // [rsp+38h] [rbp-38h] BYREF
  __int64 v23; // [rsp+40h] [rbp-30h]
  __int64 v24; // [rsp+48h] [rbp-28h]
  unsigned __int16 *v25; // [rsp+50h] [rbp-20h] BYREF
  __int64 v26; // [rsp+58h] [rbp-18h]
  __int64 v27; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v10 = (__int64)a6;
  *a6 = 0LL;
  lpString1 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  v23 = -1LL;
  v24 = -1LL;
  v11 = (*(__int64 (__fastcall **)(struct IAssociationArray *, __int64, _QWORD, LPCWCH *))(*(_QWORD *)a3 + 24LL))(
          a3,
          458756LL,
          0LL,
          &lpString1);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2020LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v11);
    __debugbreak();
  }
  if ( *(_BYTE *)(a1 + 84) )
  {
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&lpString1,
            L"Undecided",
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2026LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v12);
      __debugbreak();
    }
    goto LABEL_7;
  }
  if ( !CBrokeredLauncher::CLaunchHelper::_StringEquals(lpString1, L"Undecided") )
  {
    if ( CBrokeredLauncher::CLaunchHelper::_StringEquals(lpString1, L"Unknown") )
    {
LABEL_12:
      v13 = 0;
      goto LABEL_29;
    }
    if ( CBrokeredLauncher::CLaunchHelper::_IsTargetOpenWith(a3) )
    {
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&lpString1,
              L"Unknown",
              0xFFFFFFFFFFFFFFFFuLL);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2050LL,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
          (const char *)(unsigned int)v15);
        __debugbreak();
      }
      goto LABEL_12;
    }
    if ( !a2 && a5 && (unsigned int)IShellItem_IsFolder(a5) || IsVerbHandlerAppxPackaged(a3, v14) )
    {
LABEL_28:
      v13 = 1;
      goto LABEL_29;
    }
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    v26 = -1LL;
    v27 = -1LL;
    if ( (*(int (__fastcall **)(struct IAssociationArray *, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)a3 + 24LL))(
           a3,
           34013210LL,
           0LL,
           &v25) >= 0 )
    {
      if ( !CBrokeredLauncher::CLaunchHelper::_IsFileOwnedByTrustedInstaller((const WCHAR *)v25) )
        goto LABEL_27;
      LODWORD(a6) = 0;
      (*(void (__fastcall **)(struct IAssociationArray *, __int64, const wchar_t *, _QWORD **))(*(_QWORD *)a3 + 32LL))(
        a3,
        17760256LL,
        L"EditFlags",
        &a6);
      if ( ((unsigned int)a6 & 0x200000) != 0 )
        goto LABEL_27;
      v10 = 2147942405LL;
      OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CFCu);
      if ( a2 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
        {
          v17 = &AssociationLaunch_FileLaunch_UnsupportedFileExtension;
LABEL_25:
          McTemplateU0z(v16, (__int64)v17, a4);
        }
      }
      else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
      {
        v17 = &AssociationLaunch_UriLaunch_UnsupportedScheme;
        goto LABEL_25;
      }
      *(_DWORD *)(a1 + 92) = 2;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2093LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)0x80070005LL);
LABEL_27:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      goto LABEL_28;
    }
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CFDu);
    if ( a2 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) == 0 )
        goto LABEL_36;
      v21 = &AssociationLaunch_FileLaunch_UnsupportedFileExtension;
    }
    else
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) == 0 )
        goto LABEL_36;
      v21 = &AssociationLaunch_UriLaunch_UnsupportedScheme;
    }
    McTemplateU0z(v20, (__int64)v21, a4);
LABEL_36:
    *(_DWORD *)(a1 + 92) = 1;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2110LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)0x80070005LL);
    __debugbreak();
  }
LABEL_7:
  v13 = 2;
LABEL_29:
  v18 = lpString1;
  lpString1 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  *(_QWORD *)v10 = v18;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return v13;
}

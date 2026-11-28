/*
 * XREFs of ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AW4AssocStatus@12@_NPEAUIAssociationArray@@PEBGPEAUIShellItem@@PEAPEAG@Z @ 0x180164ADC
 * Callers:
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@_NPEBGPEAW4AssocStatus@12@@Z @ 0x1801649D4 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$NativeString@V-$CoTaskMemP.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AW4AssocStatus@12@_NPEAUIShellItem@@PEBG@Z @ 0x180164EB8 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA-AW4AssocStatus@12@_NPEAUIShell.c)
 * Callees:
 *     McTemplateU0z @ 0x180008AC4 (McTemplateU0z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800341C4 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180144464 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x18015B65C (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?_IsFileOwnedByTrustedInstaller@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x180162EB4 (-_IsFileOwnedByTrustedInstaller@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     ?_IsTargetOpenWith@CLaunchHelper@CBrokeredLauncher@@CA_NPEAUIAssociationArray@@@Z @ 0x180163280 (-_IsTargetOpenWith@CLaunchHelper@CBrokeredLauncher@@CA_NPEAUIAssociationArray@@@Z.c)
 *     ?_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z @ 0x18016480C (-_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x18041C914 (-IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_ValidateAndGetAssocStatus(
        __int64 a1,
        char a2,
        struct IAssociationArray *a3,
        const wchar_t *a4,
        struct IShellItem *a5,
        LPCWCH *a6)
{
  LPCWCH *v10; // r12
  int v11; // eax
  int v12; // eax
  const char *v13; // r9
  unsigned int v14; // ebx
  const WCHAR *v15; // rdx
  __int64 v16; // r8
  WCHAR *v17; // rcx
  __int64 v18; // rax
  WCHAR *v19; // rax
  const WCHAR *v20; // rdi
  const unsigned __int16 *v21; // rdx
  int v22; // eax
  const char *v23; // r9
  __int64 v24; // rdx
  WCHAR *v25; // rcx
  __int64 v26; // rax
  WCHAR *v27; // rax
  void *v28; // rdx
  LPCWCH v29; // rcx
  void *v31; // rdx
  LPCWCH lpString1; // [rsp+38h] [rbp-38h] BYREF
  __int64 v33; // [rsp+40h] [rbp-30h]
  __int64 v34; // [rsp+48h] [rbp-28h]
  unsigned __int16 *v35; // [rsp+50h] [rbp-20h] BYREF
  __int64 v36; // [rsp+58h] [rbp-18h]
  __int64 v37; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v10 = a6;
  *a6 = 0LL;
  lpString1 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  v33 = -1LL;
  v34 = -1LL;
  v11 = (*(__int64 (__fastcall **)(struct IAssociationArray *, __int64, _QWORD, LPCWCH *))(*(_QWORD *)a3 + 24LL))(
          a3,
          458756LL,
          0LL,
          &lpString1);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x863,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v11);
    __debugbreak();
  }
  if ( !*(_BYTE *)(a1 + 88) )
  {
    if ( CBrokeredLauncher::CLaunchHelper::_StringEquals(lpString1, L"Undecided") )
    {
      v14 = 2;
      goto LABEL_45;
    }
    v20 = L"Unknown";
    if ( CBrokeredLauncher::CLaunchHelper::_StringEquals(lpString1, L"Unknown") )
    {
LABEL_28:
      v14 = 0;
      goto LABEL_45;
    }
    if ( CBrokeredLauncher::CLaunchHelper::_IsTargetOpenWith(a3) )
    {
      v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (__int64)&lpString1,
              7uLL);
      v23 = (const char *)(unsigned int)v22;
      if ( v22 >= 0 )
      {
        v24 = 8LL;
        v25 = (WCHAR *)lpString1;
        do
        {
          v26 = v24 - 1;
          if ( v24 == 1 )
            break;
          if ( !*v20 )
            break;
          *v25++ = *v20++;
          --v24;
        }
        while ( v26 );
        v27 = v25 - 1;
        if ( v24 )
          v27 = v25;
        *v27 = 0;
        v33 = 7LL;
      }
      if ( (int)v23 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x881,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
          v23);
        __debugbreak();
      }
      goto LABEL_28;
    }
    if ( !a2 && a5 && (unsigned int)IShellItem_IsFolder(a5) || IsVerbHandlerAppxPackaged(a3, v21) )
    {
LABEL_44:
      v14 = 1;
      goto LABEL_45;
    }
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
    v36 = -1LL;
    v37 = -1LL;
    if ( (*(int (__fastcall **)(struct IAssociationArray *, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)a3 + 24LL))(
           a3,
           34013210LL,
           0LL,
           &v35) >= 0 )
    {
      if ( !CBrokeredLauncher::CLaunchHelper::_IsFileOwnedByTrustedInstaller((const WCHAR *)v35) )
        goto LABEL_43;
      LODWORD(a6) = 0;
      (*(void (__fastcall **)(struct IAssociationArray *, __int64, const wchar_t *, LPCWCH **))(*(_QWORD *)a3 + 32LL))(
        a3,
        17760256LL,
        L"EditFlags",
        &a6);
      if ( ((unsigned int)a6 & 0x200000) != 0 )
        goto LABEL_43;
      OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CFCu);
      if ( a2 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
        {
          v28 = &AssociationLaunch_FileLaunch_UnsupportedFileExtension;
LABEL_41:
          McTemplateU0z((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)v28, a4);
        }
      }
      else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
      {
        v28 = &AssociationLaunch_UriLaunch_UnsupportedScheme;
        goto LABEL_41;
      }
      *(_DWORD *)(a1 + 96) = 2;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x8AC,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)0x80070005LL);
LABEL_43:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
      goto LABEL_44;
    }
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CFDu);
    if ( a2 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) == 0 )
        goto LABEL_52;
      v31 = &AssociationLaunch_FileLaunch_UnsupportedFileExtension;
    }
    else
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) == 0 )
        goto LABEL_52;
      v31 = &AssociationLaunch_UriLaunch_UnsupportedScheme;
    }
    McTemplateU0z((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)v31, a4);
LABEL_52:
    *(_DWORD *)(a1 + 96) = 1;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x8BD,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)0x80070005LL);
    __debugbreak();
  }
  v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
          (__int64)&lpString1,
          9uLL);
  v13 = (const char *)(unsigned int)v12;
  v14 = 2;
  if ( v12 >= 0 )
  {
    v15 = L"Undecided";
    v16 = 10LL;
    v17 = (WCHAR *)lpString1;
    do
    {
      v18 = v16 - 1;
      if ( v16 == 1 )
        break;
      if ( !*v15 )
        break;
      *v17++ = *v15++;
      --v16;
    }
    while ( v18 );
    v19 = v17 - 1;
    if ( v16 )
      v19 = v17;
    *v19 = 0;
    v33 = 9LL;
  }
  if ( (int)v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x869,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      v13);
    __debugbreak();
  }
LABEL_45:
  v29 = lpString1;
  lpString1 = 0LL;
  v34 = 0LL;
  v33 = 0LL;
  *v10 = v29;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return v14;
}

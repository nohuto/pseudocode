/*
 * XREFs of ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AW4AssocStatus@12@_NPEAUIAssociationArray@@PEBGPEAUIShellItem@@PEAPEAG@Z @ 0x1800EFE74
 * Callers:
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@_NPEBGPEAW4AssocStatus@12@@Z @ 0x1800EFD70 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$NativeString@V-$CoTaskMemP.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AW4AssocStatus@12@_NPEAUIShellItem@@PEBG@Z @ 0x1800F0254 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA-AW4AssocStatus@12@_NPEAUIShell.c)
 * Callees:
 *     McTemplateU0z @ 0x18000F63C (McTemplateU0z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003EEA0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1800CC030 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1800E4D18 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?_IsFileOwnedByTrustedInstaller@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x1800EDD84 (-_IsFileOwnedByTrustedInstaller@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     ?_IsTargetOpenWith@CLaunchHelper@CBrokeredLauncher@@CA_NPEAUIAssociationArray@@@Z @ 0x1800EE0E0 (-_IsTargetOpenWith@CLaunchHelper@CBrokeredLauncher@@CA_NPEAUIAssociationArray@@@Z.c)
 *     ?_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z @ 0x1800EFBAC (-_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x1803B0FA4 (-IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z.c)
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
  const WCHAR *v14; // rdx
  __int64 v15; // r8
  WCHAR *v16; // rcx
  __int64 v17; // rax
  WCHAR *v18; // rax
  unsigned int v19; // ebx
  const WCHAR *v20; // rdi
  const unsigned __int16 *v21; // rdx
  int v22; // eax
  const char *v23; // r9
  __int64 v24; // rdx
  WCHAR *v25; // rcx
  __int64 v26; // rax
  WCHAR *v27; // rax
  __int64 v28; // rcx
  void *v29; // rdx
  LPCWCH v30; // rcx
  __int64 v32; // rcx
  void *v33; // rdx
  LPCWCH lpString1; // [rsp+38h] [rbp-38h] BYREF
  __int64 v35; // [rsp+40h] [rbp-30h]
  __int64 v36; // [rsp+48h] [rbp-28h]
  unsigned __int16 *v37; // [rsp+50h] [rbp-20h] BYREF
  __int64 v38; // [rsp+58h] [rbp-18h]
  __int64 v39; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v10 = a6;
  *a6 = 0LL;
  lpString1 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  v35 = -1LL;
  v36 = -1LL;
  v11 = (*(__int64 (__fastcall **)(struct IAssociationArray *, __int64, _QWORD, LPCWCH *))(*(_QWORD *)a3 + 24LL))(
          a3,
          458756LL,
          0LL,
          &lpString1);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1805LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v11);
    __debugbreak();
  }
  if ( *(_BYTE *)(a1 + 84) )
  {
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)&lpString1,
            9uLL);
    v13 = (const char *)(unsigned int)v12;
    if ( v12 >= 0 )
    {
      v14 = L"Undecided";
      v15 = 10LL;
      v16 = (WCHAR *)lpString1;
      do
      {
        v17 = v15 - 1;
        if ( v15 == 1 )
          break;
        if ( !*v14 )
          break;
        *v16++ = *v14++;
        --v15;
      }
      while ( v17 );
      v18 = v16 - 1;
      if ( v15 )
        v18 = v16;
      *v18 = 0;
      v35 = 9LL;
    }
    if ( (int)v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1811LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        v13);
      __debugbreak();
    }
    goto LABEL_15;
  }
  if ( !CBrokeredLauncher::CLaunchHelper::_StringEquals(lpString1, L"Undecided") )
  {
    v20 = L"Unknown";
    if ( CBrokeredLauncher::CLaunchHelper::_StringEquals(lpString1, L"Unknown") )
    {
LABEL_28:
      v19 = 0;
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
        v35 = 7LL;
      }
      if ( (int)v23 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1835LL,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
          v23);
        __debugbreak();
      }
      goto LABEL_28;
    }
    if ( !a2 && a5 && (unsigned int)IShellItem_IsFolder(a5) || IsVerbHandlerAppxPackaged(a3, v21) )
    {
LABEL_44:
      v19 = 1;
      goto LABEL_45;
    }
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
    v38 = -1LL;
    v39 = -1LL;
    if ( (*(int (__fastcall **)(struct IAssociationArray *, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)a3 + 24LL))(
           a3,
           34013210LL,
           0LL,
           &v37) >= 0 )
    {
      if ( !CBrokeredLauncher::CLaunchHelper::_IsFileOwnedByTrustedInstaller((const WCHAR *)v37) )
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
          v29 = &AssociationLaunch_FileLaunch_UnsupportedFileExtension;
LABEL_41:
          McTemplateU0z(v28, (__int64)v29, a4);
        }
      }
      else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
      {
        v29 = &AssociationLaunch_UriLaunch_UnsupportedScheme;
        goto LABEL_41;
      }
      *(_DWORD *)(a1 + 92) = 2;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1878LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)0x80070005LL);
LABEL_43:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
      goto LABEL_44;
    }
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CFDu);
    if ( a2 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) == 0 )
        goto LABEL_52;
      v33 = &AssociationLaunch_FileLaunch_UnsupportedFileExtension;
    }
    else
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) == 0 )
        goto LABEL_52;
      v33 = &AssociationLaunch_UriLaunch_UnsupportedScheme;
    }
    McTemplateU0z(v32, (__int64)v33, a4);
LABEL_52:
    *(_DWORD *)(a1 + 92) = 1;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1895LL,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)0x80070005LL);
    __debugbreak();
  }
LABEL_15:
  v19 = 2;
LABEL_45:
  v30 = lpString1;
  lpString1 = 0LL;
  v36 = 0LL;
  v35 = 0LL;
  *v10 = v30;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return v19;
}

/*
 * XREFs of ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AW4AssocStatus@12@_NPEAUIAssociationArray@@PEBGPEAUIShellItem@@PEAPEAG@Z @ 0x18016560C
 * Callers:
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@_NPEBGPEAW4AssocStatus@12@@Z @ 0x180165504 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$NativeString@V-$CoTaskMemP.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AW4AssocStatus@12@_NPEAUIShellItem@@PEBG@Z @ 0x1801659E8 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA-AW4AssocStatus@12@_NPEAUIShell.c)
 * Callees:
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006F1A0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x18015BF24 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?_IsFileOwnedByTrustedInstaller@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x1801639E4 (-_IsFileOwnedByTrustedInstaller@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     ?_IsTargetOpenWith@CLaunchHelper@CBrokeredLauncher@@CA_NPEAUIAssociationArray@@@Z @ 0x180163DB0 (-_IsTargetOpenWith@CLaunchHelper@CBrokeredLauncher@@CA_NPEAUIAssociationArray@@@Z.c)
 *     ?_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z @ 0x18016533C (-_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x180417724 (-IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_ValidateAndGetAssocStatus(
        CBrokeredLauncher::CLaunchHelper *this,
        bool fFileLaunch,
        IAssociationArray *pAssociationArray,
        const _GUID *pszAssociation,
        IShellItem *pShellItem,
        wchar_t **ppszProgId)
{
  wchar_t **v10; // r12
  HRESULT v11; // eax
  HRESULT v12; // r9d
  unsigned int v13; // ebx
  const wchar_t *v14; // rdx
  __int64 v15; // r8
  wchar_t *v16; // rcx
  __int64 v17; // rax
  wchar_t *v18; // rax
  const wchar_t *v19; // rdi
  const wchar_t *v20; // rdx
  HRESULT v21; // r9d
  __int64 v22; // rdx
  wchar_t *pszStringData; // rcx
  __int64 v24; // rax
  wchar_t *v25; // rax
  const _EVENT_DESCRIPTOR *v26; // rdx
  wchar_t *v27; // rcx
  const _EVENT_DESCRIPTOR *v29; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProgId; // [rsp+38h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszHandlerModule; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  v10 = ppszProgId;
  *ppszProgId = 0LL;
  memset(&spszProgId, 0, sizeof(spszProgId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
  spszProgId._cchStringData = -1LL;
  spszProgId._cchStringDataCapacity = -1LL;
  v11 = pAssociationArray->QueryString(pAssociationArray, AQS_PROGID, 0LL, (wchar_t **)&spszProgId);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x858u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v11);
    __debugbreak();
  }
  if ( !this->_fDisplayApplicationPicker )
  {
    if ( CBrokeredLauncher::CLaunchHelper::_StringEquals(spszProgId._pszStringData, L"Undecided") )
    {
      v13 = 2;
      goto LABEL_45;
    }
    v19 = L"Unknown";
    if ( CBrokeredLauncher::CLaunchHelper::_StringEquals(spszProgId._pszStringData, L"Unknown") )
    {
LABEL_28:
      v13 = 0;
      goto LABEL_45;
    }
    if ( CBrokeredLauncher::CLaunchHelper::_IsTargetOpenWith(pAssociationArray) )
    {
      v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              &spszProgId,
              7uLL);
      if ( v21 >= 0 )
      {
        v22 = 8LL;
        pszStringData = spszProgId._pszStringData;
        do
        {
          v24 = v22 - 1;
          if ( v22 == 1 )
            break;
          if ( !*v19 )
            break;
          *pszStringData++ = *v19++;
          --v22;
        }
        while ( v24 );
        v25 = pszStringData - 1;
        if ( v22 )
          v25 = pszStringData;
        *v25 = 0;
        spszProgId._cchStringData = 7LL;
      }
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(retaddr, 0x876u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v21);
        __debugbreak();
      }
      goto LABEL_28;
    }
    if ( !fFileLaunch && pShellItem && (unsigned int)IShellItem_IsFolder(pShellItem)
      || IsVerbHandlerAppxPackaged(pAssociationArray, v20) )
    {
LABEL_44:
      v13 = 1;
      goto LABEL_45;
    }
    memset(&spszHandlerModule, 0, sizeof(spszHandlerModule));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHandlerModule);
    spszHandlerModule._cchStringData = -1LL;
    spszHandlerModule._cchStringDataCapacity = -1LL;
    if ( pAssociationArray->QueryString(pAssociationArray, AQVS_HANDLER_MODULE, 0LL, (wchar_t **)&spszHandlerModule) >= 0 )
    {
      if ( !CBrokeredLauncher::CLaunchHelper::_IsFileOwnedByTrustedInstaller(spszHandlerModule._pszStringData) )
        goto LABEL_43;
      LODWORD(ppszProgId) = 0;
      pAssociationArray->QueryDword(pAssociationArray, AQN_NAMED_VALUE, L"EditFlags", (unsigned int *)&ppszProgId);
      if ( ((unsigned int)ppszProgId & 0x200000) != 0 )
        goto LABEL_43;
      OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CFCu);
      if ( fFileLaunch )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100) != 0 )
        {
          v26 = &AssociationLaunch_FileLaunch_UnsupportedFileExtension;
LABEL_41:
          McTemplateU0z(&MICROSOFT_TWINUI_PUBLISHER_Context, v26, pszAssociation);
        }
      }
      else if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100) != 0 )
      {
        v26 = &AssociationLaunch_UriLaunch_UnsupportedScheme;
        goto LABEL_41;
      }
      this->_sqmStatus = BlockedInboxHandler;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x8A1u,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        -2147024891);
LABEL_43:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHandlerModule);
      goto LABEL_44;
    }
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CFDu);
    if ( fFileLaunch )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100) == 0 )
        goto LABEL_52;
      v29 = &AssociationLaunch_FileLaunch_UnsupportedFileExtension;
    }
    else
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100) == 0 )
        goto LABEL_52;
      v29 = &AssociationLaunch_UriLaunch_UnsupportedScheme;
    }
    McTemplateU0z(&MICROSOFT_TWINUI_PUBLISHER_Context, v29, pszAssociation);
LABEL_52:
    this->_sqmStatus = DangerousType;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x8B2u,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      -2147024891);
    __debugbreak();
  }
  v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
          &spszProgId,
          9uLL);
  v13 = 2;
  if ( v12 >= 0 )
  {
    v14 = L"Undecided";
    v15 = 10LL;
    v16 = spszProgId._pszStringData;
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
    spszProgId._cchStringData = 9LL;
  }
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x85Eu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v12);
    __debugbreak();
  }
LABEL_45:
  v27 = spszProgId._pszStringData;
  memset(&spszProgId, 0, sizeof(spszProgId));
  *v10 = v27;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
  return v13;
}

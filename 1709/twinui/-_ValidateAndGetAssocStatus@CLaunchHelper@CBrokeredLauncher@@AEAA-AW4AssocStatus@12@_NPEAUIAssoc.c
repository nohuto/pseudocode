/*
 * XREFs of ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AW4AssocStatus@12@_NPEAUIAssociationArray@@PEBGPEAUIShellItem@@PEAPEAG@Z @ 0x1801B1B0C
 * Callers:
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@_NPEBGPEAW4AssocStatus@12@@Z @ 0x1801B1A08 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$NativeString@V-$CoTaskMemP.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AW4AssocStatus@12@_NPEAUIShellItem@@PEBG@Z @ 0x1801B2074 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA-AW4AssocStatus@12@_NPEAUIShell.c)
 * Callees:
 *     McTemplateU0z @ 0x1800159D4 (McTemplateU0z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x18018BE40 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1801A73A8 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801ACA18 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_IsFileOwnedByTrustedInstaller@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x1801AF92C (-_IsFileOwnedByTrustedInstaller@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     ?_IsTargetOpenWith@CLaunchHelper@CBrokeredLauncher@@CA_NPEAUIAssociationArray@@@Z @ 0x1801AFCB4 (-_IsTargetOpenWith@CLaunchHelper@CBrokeredLauncher@@CA_NPEAUIAssociationArray@@@Z.c)
 *     ?_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z @ 0x1801B1808 (-_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x180476458 (-IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_ValidateAndGetAssocStatus(
        CBrokeredLauncher::CLaunchHelper *this,
        bool fFileLaunch,
        IAssociationArray *pAssociationArray,
        const wchar_t *pszAssociation,
        IShellItem *pShellItem,
        wchar_t **ppszProgId)
{
  wchar_t **v10; // r12
  HRESULT v11; // eax
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rax
  __int64 v14; // rdi
  unsigned int v15; // ebx
  HRESULT v16; // r9d
  wchar_t *v17; // rax
  unsigned __int64 v18; // rsi
  wchar_t *v19; // rax
  const wchar_t *v20; // rdx
  wchar_t *v21; // rcx
  __int64 v22; // rax
  wchar_t *v23; // rax
  const wchar_t *v24; // rsi
  const wchar_t *v25; // rdx
  unsigned __int64 cchStringDataCapacity; // r8
  unsigned __int64 cchStringData; // rax
  __int64 v28; // rdi
  HRESULT v29; // r9d
  wchar_t *v30; // rax
  unsigned __int64 v31; // rbx
  wchar_t *v32; // rax
  wchar_t *pszStringData; // rcx
  __int64 v34; // rax
  wchar_t *v35; // rax
  _MCGEN_TRACE_CONTEXT *v36; // rcx
  const _EVENT_DESCRIPTOR *v37; // rdx
  _MCGEN_TRACE_CONTEXT *v38; // rcx
  const _EVENT_DESCRIPTOR *v39; // rdx
  wchar_t *v40; // rax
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
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x6D6u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v11);
    __debugbreak();
  }
  if ( !this->_fDisplayApplicationPicker )
  {
    if ( CBrokeredLauncher::CLaunchHelper::_StringEquals(spszProgId._pszStringData, L"Undecided") )
    {
      v15 = 2;
      goto LABEL_96;
    }
    v24 = L"Unknown";
    if ( CBrokeredLauncher::CLaunchHelper::_StringEquals(spszProgId._pszStringData, L"Unknown") )
    {
LABEL_72:
      v15 = 0;
      goto LABEL_96;
    }
    if ( CBrokeredLauncher::CLaunchHelper::_IsTargetOpenWith(pAssociationArray) )
    {
      cchStringDataCapacity = spszProgId._cchStringDataCapacity;
      if ( spszProgId._cchStringDataCapacity == -1LL )
      {
        cchStringData = spszProgId._cchStringData;
        if ( spszProgId._cchStringData == -1LL )
        {
          if ( spszProgId._pszStringData )
          {
            cchStringData = spszProgId._cchStringDataCapacity | spszProgId._cchStringData;
            do
              ++cchStringData;
            while ( spszProgId._pszStringData[cchStringData] );
          }
          else
          {
            cchStringData = 0LL;
          }
          spszProgId._cchStringData = cchStringData;
        }
        cchStringDataCapacity = cchStringData + 1;
        if ( !spszProgId._pszStringData )
          cchStringDataCapacity = 0LL;
        spszProgId._cchStringDataCapacity = cchStringDataCapacity;
      }
      v28 = 8LL;
      if ( !cchStringDataCapacity )
      {
        if ( !is_mul_ok(8uLL, 2uLL) )
        {
LABEL_53:
          v29 = -2147024362;
          goto LABEL_70;
        }
        v30 = (wchar_t *)CoTaskMemAlloc(0x10uLL);
        if ( v30 )
        {
          spszProgId._cchStringDataCapacity = 8LL;
          spszProgId._pszStringData = v30;
          *v30 = 0;
          goto LABEL_63;
        }
LABEL_56:
        v29 = -2147024882;
LABEL_70:
        if ( v29 < 0 )
        {
          wil::details::in1diag3::_Throw_Hr(retaddr, 0x6F4u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v29);
          __debugbreak();
        }
        goto LABEL_72;
      }
      if ( cchStringDataCapacity < 8 )
      {
        if ( !is_mul_ok(cchStringDataCapacity, 2uLL) )
          goto LABEL_53;
        v31 = 2 * cchStringDataCapacity;
        if ( 2 * cchStringDataCapacity < 8 )
          v31 = 8LL;
        v32 = (wchar_t *)CoTaskMemRealloc(spszProgId._pszStringData, 2 * v31);
        if ( !v32 )
          goto LABEL_56;
        spszProgId._cchStringDataCapacity = v31;
        spszProgId._pszStringData = v32;
      }
LABEL_63:
      pszStringData = spszProgId._pszStringData;
      do
      {
        v34 = v28 - 1;
        if ( v28 == 1 )
          break;
        if ( !*v24 )
          break;
        *pszStringData++ = *v24++;
        --v28;
      }
      while ( v34 );
      v35 = pszStringData - 1;
      if ( v28 )
        v35 = pszStringData;
      *v35 = 0;
      spszProgId._cchStringData = 7LL;
      v29 = 0;
      goto LABEL_70;
    }
    if ( !fFileLaunch && pShellItem && (unsigned int)IShellItem_IsFolder(pShellItem)
      || IsVerbHandlerAppxPackaged(pAssociationArray, v25) )
    {
LABEL_95:
      v15 = 1;
      goto LABEL_96;
    }
    memset(&spszHandlerModule, 0, sizeof(spszHandlerModule));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHandlerModule);
    spszHandlerModule._cchStringData = -1LL;
    spszHandlerModule._cchStringDataCapacity = -1LL;
    if ( pAssociationArray->QueryString(pAssociationArray, AQVS_HANDLER_MODULE, 0LL, (wchar_t **)&spszHandlerModule) >= 0 )
    {
      if ( !CBrokeredLauncher::CLaunchHelper::_IsFileOwnedByTrustedInstaller(spszHandlerModule._pszStringData) )
        goto LABEL_87;
      LODWORD(ppszProgId) = 0;
      pAssociationArray->QueryDword(pAssociationArray, AQN_NAMED_VALUE, L"EditFlags", (unsigned int *)&ppszProgId);
      if ( ((unsigned int)ppszProgId & 0x200000) != 0 )
        goto LABEL_87;
      OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&LInf, 0x2CFCu);
      if ( fFileLaunch )
      {
        if ( ((unsigned __int16)Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
        {
          v37 = &AssociationLaunch_FileLaunch_UnsupportedFileExtension;
LABEL_85:
          McTemplateU0z(v36, v37, pszAssociation);
        }
      }
      else if ( ((unsigned __int16)Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
      {
        v37 = &AssociationLaunch_UriLaunch_UnsupportedScheme;
        goto LABEL_85;
      }
      this->_sqmStatus = BlockedInboxHandler;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x71Fu,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        -2147024891);
LABEL_87:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHandlerModule);
      goto LABEL_95;
    }
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&LInf, 0x2CFDu);
    if ( fFileLaunch )
    {
      if ( ((unsigned __int16)Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
      {
        v39 = &AssociationLaunch_FileLaunch_UnsupportedFileExtension;
LABEL_93:
        McTemplateU0z(v38, v39, pszAssociation);
      }
    }
    else if ( ((unsigned __int16)Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
    {
      v39 = &AssociationLaunch_UriLaunch_UnsupportedScheme;
      goto LABEL_93;
    }
    this->_sqmStatus = DangerousType;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x730u,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      -2147024891);
    goto LABEL_95;
  }
  v12 = spszProgId._cchStringDataCapacity;
  if ( spszProgId._cchStringDataCapacity == -1LL )
  {
    v13 = spszProgId._cchStringData;
    if ( spszProgId._cchStringData == -1LL )
    {
      if ( spszProgId._pszStringData )
      {
        v13 = spszProgId._cchStringDataCapacity | spszProgId._cchStringData;
        do
          ++v13;
        while ( spszProgId._pszStringData[v13] );
      }
      else
      {
        v13 = 0LL;
      }
      spszProgId._cchStringData = v13;
    }
    v12 = v13 + 1;
    if ( !spszProgId._pszStringData )
      v12 = 0LL;
    spszProgId._cchStringDataCapacity = v12;
  }
  v14 = 10LL;
  v15 = 2;
  if ( v12 )
  {
    if ( v12 < 0xA )
    {
      if ( !is_mul_ok(v12, 2uLL) )
        goto LABEL_17;
      v18 = 2 * v12;
      if ( 2 * v12 < 0xA )
        v18 = 10LL;
      v19 = (wchar_t *)CoTaskMemRealloc(spszProgId._pszStringData, 2 * v18);
      if ( !v19 )
        goto LABEL_20;
      spszProgId._cchStringDataCapacity = v18;
      spszProgId._pszStringData = v19;
    }
LABEL_27:
    v20 = L"Undecided";
    v21 = spszProgId._pszStringData;
    do
    {
      v22 = v14 - 1;
      if ( v14 == 1 )
        break;
      if ( !*v20 )
        break;
      *v21++ = *v20++;
      --v14;
    }
    while ( v22 );
    v23 = v21 - 1;
    if ( v14 )
      v23 = v21;
    *v23 = 0;
    spszProgId._cchStringData = 9LL;
    v16 = 0;
    goto LABEL_34;
  }
  if ( !is_mul_ok(0xAuLL, 2uLL) )
  {
LABEL_17:
    v16 = -2147024362;
    goto LABEL_34;
  }
  v17 = (wchar_t *)CoTaskMemAlloc(0x14uLL);
  if ( v17 )
  {
    spszProgId._cchStringDataCapacity = 10LL;
    spszProgId._pszStringData = v17;
    *v17 = 0;
    goto LABEL_27;
  }
LABEL_20:
  v16 = -2147024882;
LABEL_34:
  if ( v16 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x6DCu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v16);
    __debugbreak();
  }
LABEL_96:
  v40 = spszProgId._pszStringData;
  memset(&spszProgId, 0, sizeof(spszProgId));
  *v10 = v40;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
  return v15;
}

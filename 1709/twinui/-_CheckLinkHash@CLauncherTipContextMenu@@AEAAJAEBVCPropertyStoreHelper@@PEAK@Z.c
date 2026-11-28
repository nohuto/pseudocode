/*
 * XREFs of ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x1802C9F04
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x1802C48FC (-_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180015A50 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18001BC7C (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800626EC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180064E8C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18015F4C8 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     McTemplateU0qz @ 0x1801F8D8C (McTemplateU0qz.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802C1B50 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     EncodeRelativePath @ 0x180474608 (EncodeRelativePath.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_CheckLinkHash(
        CLauncherTipContextMenu *this,
        const CPropertyStoreHelper *propStore,
        unsigned int *pdwHash)
{
  unsigned __int64 v5; // rdx
  int As; // edi
  unsigned int v7; // r9d
  wchar_t *pszStringData; // rax
  wchar_t *v9; // rsi
  int v10; // eax
  int v11; // eax
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  __int64 v14; // rax
  unsigned __int64 v15; // r14
  unsigned int v16; // edx
  void *v17; // rcx
  wchar_t *v18; // rbx
  unsigned __int64 v20; // rax
  wchar_t *i; // rcx
  unsigned __int64 v22; // rdx
  char *v23; // rcx
  unsigned __int64 v24; // r8
  __int64 v25; // r9
  signed __int64 v26; // rdx
  __int16 v27; // ax
  int v28; // r14d
  unsigned __int64 v29; // rax
  WCHAR *v30; // rax
  BYTE *v31; // rsi
  _MCGEN_TRACE_CONTEXT *v32; // rcx
  wchar_t *cchEncoded; // [rsp+20h] [rbp-E0h]
  unsigned int dwCalculatedHash; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 nBufferLen; // [rsp+58h] [rbp-A8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTargetPathEncoded; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int dwHashPropertyValue; // [rsp+78h] [rbp-88h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTargetPath; // [rsp+80h] [rbp-80h] BYREF
  _tagpropertykey v40; // [rsp+A0h] [rbp-60h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszArguments; // [rsp+C0h] [rbp-40h] BYREF
  _GUID c_rgRelativeFoldersToEncode[3]; // [rsp+D8h] [rbp-28h] BYREF
  wchar_t szTargetPathEncoded[264]; // [rsp+110h] [rbp+10h] BYREF

  v40 = PKEY_Winx_Hash;
  *pdwHash = 0;
  As = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
         &propStore->CPropertyStoreHelperBase<IPropertyStore>,
         &v40,
         &dwHashPropertyValue);
  pszStringData = 0LL;
  memset(&spszTargetPath, 0, sizeof(spszTargetPath));
  if ( As >= 0 )
  {
    v40 = PKEY_Link_TargetParsingPath;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTargetPath);
    spszTargetPath._cchStringData = -1LL;
    spszTargetPath._cchStringDataCapacity = -1LL;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
           &propStore->CPropertyStoreHelperBase<IPropertyStore>,
           &v40,
           &spszTargetPath._pszStringData);
    pszStringData = spszTargetPath._pszStringData;
  }
  memset(&spszTargetPathEncoded, 0, sizeof(spszTargetPathEncoded));
  v9 = 0LL;
  if ( As >= 0 )
  {
    c_rgRelativeFoldersToEncode[0] = FOLDERID_ProgramFiles;
    c_rgRelativeFoldersToEncode[1] = FOLDERID_System;
    c_rgRelativeFoldersToEncode[2] = FOLDERID_Windows;
    EncodeRelativePath(szTargetPathEncoded, v5, c_rgRelativeFoldersToEncode, v7, pszStringData);
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &spszTargetPathEncoded,
            szTargetPathEncoded,
            0xFFFFFFFFFFFFFFFFuLL);
    v9 = spszTargetPathEncoded._pszStringData;
    As = v10;
    if ( v10 >= 0 && (!spszTargetPathEncoded._pszStringData || !*spszTargetPathEncoded._pszStringData) )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              &spszTargetPathEncoded,
              &spszTargetPath);
      v9 = spszTargetPathEncoded._pszStringData;
      As = v11;
    }
  }
  memset(&spszArguments, 0, sizeof(spszArguments));
  if ( As >= 0 )
  {
    v40 = PKEY_Link_Arguments;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszArguments);
    spszArguments._cchStringData = -1LL;
    spszArguments._cchStringDataCapacity = -1LL;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
           &propStore->CPropertyStoreHelperBase<IPropertyStore>,
           &v40,
           &spszArguments._pszStringData);
    if ( (int)(As + 0x80000000) < 0 || As == -2147023728 )
    {
      if ( spszArguments._pszStringData )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( spszArguments._pszStringData[v12] );
      }
      else
      {
        v12 = 0LL;
      }
      if ( spszTargetPathEncoded._cchStringData == -1LL )
      {
        if ( v9 )
        {
          v13 = -1LL;
          do
            ++v13;
          while ( v9[v13] );
          spszTargetPathEncoded._cchStringData = v13;
        }
        else
        {
          spszTargetPathEncoded._cchStringData = 0LL;
        }
      }
      v14 = -1LL;
      do
        ++v14;
      while ( spszTargetPath._pszStringData[v14] );
      nBufferLen = 0LL;
      v15 = spszTargetPathEncoded._cchStringData + v14 + v12 + 61;
      CoTaskMemFree(0LL);
      As = _AllocStringWorker<CTCoAllocPolicy>(
             v17,
             v16,
             0LL,
             v15,
             (unsigned __int64)cchEncoded,
             (wchar_t **)&nBufferLen);
      CoTaskMemFree(0LL);
      v18 = (wchar_t *)nBufferLen;
      if ( As >= 0 )
      {
        if ( v9 && *v9 )
          As = StringCchCopyW((wchar_t *)nBufferLen, v15, v9);
        if ( As >= 0 )
        {
          if ( spszArguments._pszStringData )
            As = StringCchCatW(v18, v15, spszArguments._pszStringData);
          if ( As >= 0 )
          {
            As = 0;
            if ( v15 - 1 > 0x7FFFFFFE )
              As = -2147024809;
            if ( As < 0 )
              goto LABEL_43;
            v20 = v15;
            for ( i = v18; v20; --v20 )
            {
              if ( !*i )
                break;
              ++i;
            }
            As = -2147024809;
            if ( v20 )
            {
              As = 0;
              v22 = v15 - v20;
            }
            else
            {
LABEL_43:
              v22 = 0LL;
            }
            if ( As >= 0 )
            {
              v23 = (char *)&v18[v22];
              As = 0;
              v24 = v15 - v22;
              if ( v15 == v22 )
                goto LABEL_52;
              v25 = 2147483646LL;
              v26 = (char *)L"Do not prehash links.  This should only be done by the user." - v23;
              while ( v25 )
              {
                v27 = *(_WORD *)&v23[v26];
                if ( !v27 )
                  break;
                *(_WORD *)v23 = v27;
                --v25;
                v23 += 2;
                if ( !--v24 )
                  goto LABEL_52;
              }
              if ( !v24 )
              {
LABEL_52:
                v23 -= 2;
                As = -2147024774;
              }
              *(_WORD *)v23 = 0;
            }
          }
        }
      }
      dwCalculatedHash = 0;
      if ( As >= 0 )
      {
        nBufferLen = 0LL;
        As = StringCchLengthW(v18, v15, &nBufferLen);
        if ( As >= 0 )
        {
          v28 = nBufferLen;
          v29 = 2 * (nBufferLen + 1);
          if ( !is_mul_ok(nBufferLen + 1, 2uLL) )
            v29 = -1LL;
          v30 = (WCHAR *)operator new[](v29, &std::nothrow);
          v31 = (BYTE *)v30;
          if ( v30 )
          {
            if ( LCMapStringEx(pszStatus, 0x100u, v18, v28 + 1, v30, v28 + 1, 0LL, 0LL, 0LL)
              || (As = ResultFromKnownLastError(), As >= 0) )
            {
              As = HashData(v31, 2 * v28, (BYTE *)&dwCalculatedHash, 4u);
            }
            operator delete[](v31);
            if ( As >= 0 )
            {
              if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McTemplateU0qz(v32, &LauncherTip_ContextMenuHash_Info, dwCalculatedHash, v18);
              if ( dwHashPropertyValue == dwCalculatedHash )
              {
                As = 0;
                *pdwHash = dwHashPropertyValue;
              }
              else
              {
                As = -2147467259;
              }
            }
          }
          else
          {
            As = -2147024882;
          }
        }
      }
      CoTaskMemFree(v18);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszArguments);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTargetPathEncoded);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTargetPath);
  return (unsigned int)As;
}

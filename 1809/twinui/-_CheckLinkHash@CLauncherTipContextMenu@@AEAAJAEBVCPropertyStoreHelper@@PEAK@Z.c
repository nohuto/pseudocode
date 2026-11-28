/*
 * XREFs of ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x18029FB54
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x1802996F0 (-_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18003B690 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180043BDC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800446D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800680B8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180092FBC (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009E7B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F674C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800F7E50 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     McTemplateU0qz @ 0x1801957F0 (McTemplateU0qz.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180296524 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     EncodeRelativePath @ 0x1803F1B28 (EncodeRelativePath.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_CheckLinkHash(
        CLauncherTipContextMenu *this,
        const struct CPropertyStoreHelper *a2,
        unsigned int *a3)
{
  int As; // edi
  const WCHAR *v6; // rax
  __int64 v7; // r9
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int16 *v13; // rbx
  __int64 v14; // rcx
  unsigned __int16 *i; // rax
  __int64 v16; // r8
  char *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r9
  signed __int64 v20; // r8
  __int16 v21; // ax
  char *v22; // rax
  int v23; // r14d
  size_t v24; // rax
  WCHAR *v25; // rax
  BYTE *v26; // rsi
  __int64 v27; // rcx
  LPWSTR lpDestStr; // [rsp+20h] [rbp-E0h]
  BYTE pbHash[4]; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR lpSrcStr; // [rsp+58h] [rbp-A8h] BYREF
  ULONG v32; // [rsp+60h] [rbp-A0h] BYREF
  const WCHAR *v33; // [rsp+68h] [rbp-98h] BYREF
  __int64 v34; // [rsp+70h] [rbp-90h]
  __int64 v35; // [rsp+78h] [rbp-88h]
  PROPERTYKEY v36; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v37; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-58h]
  __int64 v39; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *v40; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v41; // [rsp+C0h] [rbp-40h]
  __int64 v42; // [rsp+C8h] [rbp-38h]
  GUID v43; // [rsp+D0h] [rbp-30h]
  GUID v44; // [rsp+E0h] [rbp-20h]
  GUID v45; // [rsp+F0h] [rbp-10h]
  unsigned __int16 v46[264]; // [rsp+100h] [rbp+0h] BYREF

  v36.pid = 2;
  v36.fmtid = (GUID)PKEY_Winx_Hash;
  *a3 = 0;
  As = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>((__int64 *)a2, (__int128 *)&v36, &v32);
  v34 = 0LL;
  v35 = 0LL;
  v6 = 0LL;
  v33 = 0LL;
  if ( As >= 0 )
  {
    v36 = PKEY_Link_TargetParsingPath;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
    v34 = -1LL;
    v35 = -1LL;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
           a2,
           (__int128 *)&v36,
           (unsigned __int16 **)&v33);
    v6 = v33;
  }
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  if ( As >= 0 )
  {
    v43 = FOLDERID_ProgramFiles;
    v44 = FOLDERID_System;
    v45 = FOLDERID_Windows;
    EncodeRelativePath(v46, v6);
    As = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v40,
           v46,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( As >= 0 && (!v40 || !*v40) )
      As = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
             (__int64)&v40,
             (__int64)&v33);
  }
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  if ( As >= 0 )
  {
    v36 = PKEY_Link_Arguments;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
    v38 = -1LL;
    v39 = -1LL;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(a2, (__int128 *)&v36, &v37);
    if ( (int)(As + 0x80000000) < 0 || As == -2147023728 )
    {
      if ( v37 )
      {
        v7 = -1LL;
        do
          ++v7;
        while ( v37[v7] );
      }
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v40);
      v9 = -1LL;
      do
        ++v9;
      while ( v33[v9] );
      lpSrcStr = 0LL;
      v10 = v41 + v9 + v8 + 61;
      CoTaskMemFree(0LL);
      As = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, 0LL, v10, (__int64)lpDestStr, (char **)&lpSrcStr);
      CoTaskMemFree(0LL);
      v13 = (unsigned __int16 *)lpSrcStr;
      if ( As >= 0 )
      {
        if ( v40 && *v40 )
          As = StringCchCopyW((char *)lpSrcStr, v10, (char *)v40);
        if ( As >= 0 )
        {
          if ( v37 )
            As = StringCchCatW(v13, v10, (size_t *)v37);
          if ( As >= 0 )
          {
            As = 0;
            if ( (unsigned __int64)(v10 - 1) > 0x7FFFFFFE )
              As = -2147024809;
            if ( As < 0 )
            {
              v16 = 0LL;
            }
            else
            {
              v14 = v10;
              for ( i = v13; v14; --v14 )
              {
                if ( !*i )
                  break;
                ++i;
              }
              As = -2147024809;
              v16 = 0LL;
              if ( v14 )
              {
                As = 0;
                v16 = v10 - v14;
              }
            }
            if ( As >= 0 )
            {
              v17 = (char *)&v13[v16];
              v18 = v10 - v16;
              if ( v10 != v16 )
              {
                v19 = 2147483646LL;
                v20 = (char *)L"Do not prehash links.  This should only be done by the user." - v17;
                do
                {
                  if ( !v19 )
                    break;
                  v21 = *(_WORD *)&v17[v20];
                  if ( !v21 )
                    break;
                  *(_WORD *)v17 = v21;
                  --v19;
                  v17 += 2;
                  --v18;
                }
                while ( v18 );
              }
              v22 = v17 - 2;
              As = -2147024774;
              if ( v18 )
              {
                v22 = v17;
                As = 0;
              }
              *(_WORD *)v22 = 0;
            }
          }
        }
      }
      *(_DWORD *)pbHash = 0;
      if ( As >= 0 )
      {
        lpSrcStr = 0LL;
        As = StringCchLengthW(v13, v10, (unsigned __int64 *)&lpSrcStr);
        if ( As >= 0 )
        {
          v23 = (int)lpSrcStr;
          v24 = 2LL * ((_QWORD)lpSrcStr + 1);
          if ( !is_mul_ok((unsigned __int64)lpSrcStr + 1, 2uLL) )
            v24 = -1LL;
          v25 = (WCHAR *)operator new[](v24, (const struct std::nothrow_t *)&std::nothrow);
          v26 = (BYTE *)v25;
          if ( v25 )
          {
            if ( LCMapStringEx((LPCWSTR)&word_1804A8493[1], 0x100u, (LPCWSTR)v13, v23 + 1, v25, v23 + 1, 0LL, 0LL, 0LL)
              || (As = ResultFromKnownLastError(), As >= 0) )
            {
              As = HashData(v26, 2 * v23, pbHash, 4u);
            }
            operator delete[](v26);
            if ( As >= 0 )
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McTemplateU0qz(v27, &LauncherTip_ContextMenuHash_Info, *(int *)pbHash, v13);
              if ( v32 == *(_DWORD *)pbHash )
              {
                As = 0;
                *a3 = v32;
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
      CoTaskMemFree(v13);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
  return (unsigned int)As;
}

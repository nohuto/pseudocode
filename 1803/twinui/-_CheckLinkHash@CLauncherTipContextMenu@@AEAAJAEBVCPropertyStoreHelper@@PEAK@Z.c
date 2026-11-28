/*
 * XREFs of ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x18022F234
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x1802295EC (-_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18000FFC8 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180033930 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800357A0 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180059454 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180095F30 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180099AC4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     McTemplateU0qz @ 0x180142E7C (McTemplateU0qz.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18022625C (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     EncodeRelativePath @ 0x1803AEEB0 (EncodeRelativePath.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_CheckLinkHash(
        CLauncherTipContextMenu *this,
        const struct CPropertyStoreHelper *a2,
        unsigned int *a3)
{
  int v5; // edx
  int As; // edi
  int v7; // r9d
  unsigned __int16 *v8; // rax
  char *v9; // rsi
  __int64 v10; // r9
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // r14
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int16 *v21; // rbx
  __int64 v23; // rcx
  unsigned __int16 *i; // rax
  __int64 v25; // r8
  char *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r9
  signed __int64 v29; // r8
  __int16 v30; // ax
  char *v31; // rax
  int v32; // r14d
  size_t v33; // rax
  WCHAR *v34; // rax
  BYTE *v35; // rsi
  __int64 v36; // rcx
  LPWSTR lpDestStr; // [rsp+20h] [rbp-E0h]
  BYTE pbHash[4]; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR lpSrcStr; // [rsp+58h] [rbp-A8h] BYREF
  char *v41; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v42; // [rsp+68h] [rbp-98h]
  __int64 v43; // [rsp+70h] [rbp-90h]
  ULONG v44; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *v45; // [rsp+80h] [rbp-80h] BYREF
  __int64 v46; // [rsp+88h] [rbp-78h]
  __int64 v47; // [rsp+90h] [rbp-70h]
  PROPERTYKEY v48; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 *v49; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v50; // [rsp+C8h] [rbp-38h]
  __int64 v51; // [rsp+D0h] [rbp-30h]
  int v52[4]; // [rsp+D8h] [rbp-28h] BYREF
  GUID v53; // [rsp+E8h] [rbp-18h]
  GUID v54; // [rsp+F8h] [rbp-8h]
  int v55[132]; // [rsp+110h] [rbp+10h] BYREF

  v48.pid = 2;
  v48.fmtid = (GUID)PKEY_Winx_Hash;
  *a3 = 0;
  As = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>((__int64)a2, (__int128 *)&v48, &v44);
  v46 = 0LL;
  v47 = 0LL;
  v8 = 0LL;
  v45 = 0LL;
  if ( As >= 0 )
  {
    v48 = PKEY_Link_TargetParsingPath;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
    v46 = -1LL;
    v47 = -1LL;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(a2, (__int128 *)&v48, &v45);
    v8 = v45;
  }
  v41 = 0LL;
  v9 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  if ( As >= 0 )
  {
    *(GUID *)v52 = FOLDERID_ProgramFiles;
    v53 = FOLDERID_System;
    v54 = FOLDERID_Windows;
    EncodeRelativePath((int)v55, v5, (int)v52, v7, v8);
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &v41,
            (__int64)v55,
            0xFFFFFFFFFFFFFFFFuLL,
            v10);
    v9 = v41;
    As = v11;
    if ( v11 >= 0 && (!v41 || !*(_WORD *)v41) )
    {
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              &v41,
              (__int64 *)&v45,
              v12,
              v13);
      v9 = v41;
      As = v14;
    }
  }
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  if ( As >= 0 )
  {
    v48 = PKEY_Link_Arguments;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
    v50 = -1LL;
    v51 = -1LL;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(a2, (__int128 *)&v48, &v49);
    if ( (int)(As + 0x80000000) < 0 || As == -2147023728 )
    {
      if ( v49 )
      {
        v15 = -1LL;
        do
          ++v15;
        while ( v49[v15] );
      }
      else
      {
        v15 = 0LL;
      }
      if ( v42 == -1 )
      {
        if ( v9 )
        {
          v16 = -1LL;
          do
            ++v16;
          while ( *(_WORD *)&v9[2 * v16] );
          v42 = v16;
        }
        else
        {
          v42 = 0LL;
        }
      }
      v17 = -1LL;
      do
        ++v17;
      while ( v45[v17] );
      lpSrcStr = 0LL;
      v18 = v42 + v17 + v15 + 61;
      CoTaskMemFree(0LL);
      As = _AllocStringWorker<CTCoAllocPolicy>(v20, v19, 0LL, v18, (__int64)lpDestStr, (unsigned __int16 **)&lpSrcStr);
      CoTaskMemFree(0LL);
      v21 = (unsigned __int16 *)lpSrcStr;
      if ( As >= 0 )
      {
        if ( v9 && *(_WORD *)v9 )
          As = StringCchCopyW((char *)lpSrcStr, v18, v9);
        if ( As >= 0 )
        {
          if ( v49 )
            As = StringCchCatW(v21, v18, (size_t *)v49);
          if ( As >= 0 )
          {
            As = 0;
            if ( (unsigned __int64)(v18 - 1) > 0x7FFFFFFE )
              As = -2147024809;
            if ( As < 0 )
            {
              v25 = 0LL;
            }
            else
            {
              v23 = v18;
              for ( i = v21; v23; --v23 )
              {
                if ( !*i )
                  break;
                ++i;
              }
              As = -2147024809;
              v25 = 0LL;
              if ( v23 )
              {
                As = 0;
                v25 = v18 - v23;
              }
            }
            if ( As >= 0 )
            {
              v26 = (char *)&v21[v25];
              v27 = v18 - v25;
              if ( v18 != v25 )
              {
                v28 = 2147483646LL;
                v29 = (char *)L"Do not prehash links.  This should only be done by the user." - v26;
                do
                {
                  if ( !v28 )
                    break;
                  v30 = *(_WORD *)&v26[v29];
                  if ( !v30 )
                    break;
                  *(_WORD *)v26 = v30;
                  --v28;
                  v26 += 2;
                  --v27;
                }
                while ( v27 );
              }
              v31 = v26 - 2;
              As = -2147024774;
              if ( v27 )
              {
                v31 = v26;
                As = 0;
              }
              *(_WORD *)v31 = 0;
            }
          }
        }
      }
      *(_DWORD *)pbHash = 0;
      if ( As >= 0 )
      {
        lpSrcStr = 0LL;
        As = StringCchLengthW(v21, v18, (unsigned __int64 *)&lpSrcStr);
        if ( As >= 0 )
        {
          v32 = (int)lpSrcStr;
          v33 = 2LL * ((_QWORD)lpSrcStr + 1);
          if ( !is_mul_ok((unsigned __int64)lpSrcStr + 1, 2uLL) )
            v33 = -1LL;
          v34 = (WCHAR *)operator new[](v33, (const struct std::nothrow_t *)&std::nothrow);
          v35 = (BYTE *)v34;
          if ( v34 )
          {
            if ( LCMapStringEx((LPCWSTR)&word_180453F83[1], 0x100u, (LPCWSTR)v21, v32 + 1, v34, v32 + 1, 0LL, 0LL, 0LL)
              || (As = ResultFromKnownLastError(), As >= 0) )
            {
              As = HashData(v35, 2 * v32, pbHash, 4u);
            }
            operator delete[](v35);
            if ( As >= 0 )
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McTemplateU0qz(v36, &LauncherTip_ContextMenuHash_Info, *(int *)pbHash, v21);
              if ( v44 == *(_DWORD *)pbHash )
              {
                As = 0;
                *a3 = v44;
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
      CoTaskMemFree(v21);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
  return (unsigned int)As;
}

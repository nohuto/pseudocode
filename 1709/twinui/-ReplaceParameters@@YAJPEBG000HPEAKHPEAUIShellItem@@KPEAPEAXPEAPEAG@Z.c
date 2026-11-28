/*
 * XREFs of ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x180199B0C
 * Callers:
 *     ?SubstituteParameterTemplate@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAUIShellItem@@0@Z @ 0x18019A1C0 (-SubstituteParameterTemplate@DesktopAppXExecuteCommandBase@@IEAA-AV-$basic_string@GU-$char_trait.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007B934 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18015F4F8 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18016F1A8 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180199394 (-GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?PathIsNotMalicious@@YAJPEBG@Z @ 0x1801999A4 (-PathIsNotMalicious@@YAJPEBG@Z.c)
 *     ?_GetNextParam@@YAPEAGPEBGPEAPEAG@Z @ 0x18019A914 (-_GetNextParam@@YAPEAGPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ReplaceParameters(
        const wchar_t *pszFile,
        const wchar_t *pszTemplate,
        const wchar_t *pszParams,
        const wchar_t *pszWorkingDir,
        unsigned int nShow,
        unsigned int *psi,
        int phFile,
        IShellItem *ppszCommand,
        unsigned int pszFile_0,
        void **pszTemplate_0,
        wchar_t **pszParams_0)
{
  const wchar_t *v13; // r14
  IShellItem *v15; // rsi
  DWORD obj; // edi
  int IsNotMalicious; // ebx
  unsigned __int64 cchStringData; // rax
  wchar_t v19; // cx
  unsigned __int64 v20; // r8
  unsigned int v21; // ecx
  unsigned int v22; // edi
  const wchar_t *NextParam; // rax
  const wchar_t *v24; // rdx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  int v36; // edi
  const wchar_t *v37; // rcx
  int v38; // esi
  unsigned __int64 v39; // r8
  void **v40; // rbx
  DWORD v41; // eax
  HANDLE v42; // rax
  unsigned int v43; // ebx
  unsigned __int64 v44; // r8
  wchar_t *v45; // rcx
  unsigned __int64 v46; // r8
  wchar_t *pszStringData; // rcx
  __int64 v49; // [rsp+28h] [rbp-E0h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spstrCommand; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v51; // [rsp+50h] [rbp-B8h]
  CCoTaskMemPtr<unsigned short> spsz; // [rsp+58h] [rbp-B0h]
  wchar_t *v53; // [rsp+60h] [rbp-A8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszOriginURL; // [rsp+68h] [rbp-A0h] BYREF
  wchar_t *nextParameter; // [rsp+80h] [rbp-88h]
  wchar_t *psz; // [rsp+88h] [rbp-80h] BYREF
  void **v57; // [rsp+90h] [rbp-78h]
  wchar_t **v58; // [rsp+98h] [rbp-70h]
  wchar_t sz[260]; // [rsp+A0h] [rbp-68h] BYREF

  *(_QWORD *)sz = -2LL;
  v13 = pszTemplate;
  v15 = ppszCommand;
  spszOriginURL._pszStringData = (wchar_t *)ppszCommand;
  v57 = pszTemplate_0;
  v58 = pszParams_0;
  obj = 0;
  LODWORD(spsz._obj) = 0;
  *pszParams_0 = 0LL;
  IsNotMalicious = 0;
  cchStringData = 0LL;
  spstrCommand._cchStringData = 0LL;
  spstrCommand._cchStringDataCapacity = 0LL;
  v51 = 0LL;
  v19 = *pszTemplate;
  if ( *pszTemplate )
  {
    while ( 1 )
    {
      v20 = -1LL;
      if ( IsNotMalicious < 0 )
        goto LABEL_106;
      if ( v19 != 37 )
        goto $NormalChar;
      v21 = *++v13;
      if ( v21 > 0x57 )
        break;
      if ( v21 == 87 )
        goto LABEL_52;
      if ( v21 > 0x49 )
      {
        v25 = v21 - 76;
        if ( !v25 )
          goto LABEL_76;
        v26 = v25 - 7;
        if ( !v26 )
        {
LABEL_73:
          StringCchPrintfW(&sz[4], 0x104uLL, L"%ld", nShow);
          v20 = -1LL;
          do
            ++v20;
          while ( sz[v20 + 4] );
LABEL_75:
          v24 = &sz[4];
          goto LABEL_28;
        }
        v27 = v26 - 2;
        if ( !v27 )
          goto LABEL_68;
        if ( v27 != 1 )
          goto $NormalChar;
LABEL_58:
        if ( pszFile && *pszFile )
        {
          do
            ++v20;
          while ( pszFile[v20] );
          goto LABEL_23;
        }
        if ( !pszWorkingDir || !*pszWorkingDir )
          goto LABEL_24;
        IsNotMalicious = PathIsNotMalicious(pszWorkingDir);
        if ( IsNotMalicious >= 0 )
        {
          v20 = -1LL;
          do
            ++v20;
          while ( pszWorkingDir[v20] );
          goto LABEL_57;
        }
        goto LABEL_100;
      }
      if ( v21 == 73 )
        goto LABEL_80;
      if ( v21 == 42 )
      {
        if ( !pszParams )
          goto LABEL_100;
        do
          ++v20;
        while ( pszParams[v20] );
        v24 = pszParams;
        goto LABEL_28;
      }
      if ( v21 <= 0x2F )
        goto $NormalChar;
      if ( v21 <= 0x31 )
      {
        if ( !pszFile || !*pszFile )
          goto LABEL_24;
        do
          ++v20;
        while ( pszFile[v20] );
        goto LABEL_23;
      }
      if ( v21 > 0x39 )
      {
        if ( v21 != 68 )
        {
          if ( v21 == 72 )
          {
LABEL_89:
            StringCchPrintfW(&sz[4], 0x104uLL, L"%X", 0LL);
            v20 = -1LL;
            do
              ++v20;
            while ( sz[v20 + 4] );
            goto LABEL_75;
          }
$NormalChar:
          v20 = 1LL;
          v24 = v13;
          goto LABEL_28;
        }
LABEL_92:
        v53 = 0LL;
        IsNotMalicious = ((__int64 (__fastcall *)(IShellItem *, __int64, wchar_t **, __int64))v15->GetDisplayName)(
                           v15,
                           2147647488LL,
                           &v53,
                           2147943555LL);
        if ( IsNotMalicious >= 0 )
        {
          v46 = -1LL;
          do
            ++v46;
          while ( v53[v46] );
          IsNotMalicious = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                             (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spstrCommand._cchStringData,
                             v53,
                             v46);
        }
        v45 = v53;
        v53 = 0LL;
LABEL_97:
        CoTaskMemFree(v45);
        goto LABEL_100;
      }
      v22 = v21 - 50;
      NextParam = pszParams;
      if ( pszParams )
      {
        while ( v22 )
        {
          NextParam = _GetNextParam(NextParam, 0LL);
          --v22;
          if ( !NextParam )
            goto LABEL_100;
        }
        _GetNextParam(NextParam, &psz);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
          (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spstrCommand._cchStringData,
          psz);
      }
LABEL_100:
      v19 = *++v13;
      if ( !*v13 )
      {
        if ( IsNotMalicious < 0 )
          goto LABEL_106;
        cchStringData = spstrCommand._cchStringData;
        goto LABEL_105;
      }
      obj = (DWORD)spsz._obj;
    }
    v28 = v21 - 100;
    if ( !v28 )
      goto LABEL_92;
    v29 = v28 - 4;
    if ( !v29 )
      goto LABEL_89;
    v30 = v29 - 1;
    if ( !v30 )
    {
LABEL_80:
      spstrCommand._pszStringData = 0LL;
      IsNotMalicious = SHGetIDListFromObject(v15, (LPITEMIDLIST *)&spstrCommand);
      if ( IsNotMalicious >= 0 )
      {
        if ( !obj )
        {
          obj = GetCurrentProcessId();
          LODWORD(spsz._obj) = obj;
        }
        v40 = v57;
        if ( !*v57 )
        {
          v41 = ILGetSize((LPCITEMIDLIST)spstrCommand._pszStringData);
          v42 = SHAllocShared(spstrCommand._pszStringData, v41, obj);
          *v40 = v42;
          if ( !v42 )
          {
            pszStringData = spstrCommand._pszStringData;
            spstrCommand._pszStringData = 0LL;
            CoTaskMemFree(pszStringData);
            IsNotMalicious = -2147024882;
            goto LABEL_106;
          }
        }
        v43 = *(_DWORD *)v40;
        LODWORD(v49) = GetCurrentProcessId();
        StringCchPrintfW(&sz[4], 0x104uLL, L":%ld:%ld", v43, v49);
        v44 = -1LL;
        do
          ++v44;
        while ( sz[v44 + 4] );
        IsNotMalicious = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spstrCommand._cchStringData,
                           &sz[4],
                           v44);
      }
      v45 = spstrCommand._pszStringData;
      spstrCommand._pszStringData = 0LL;
      goto LABEL_97;
    }
    v31 = v30 - 3;
    if ( !v31 )
    {
LABEL_76:
      if ( !pszFile || !*pszFile )
        goto LABEL_24;
      do
        ++v20;
      while ( pszFile[v20] );
LABEL_23:
      v24 = pszFile;
LABEL_28:
      IsNotMalicious = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                         (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spstrCommand._cchStringData,
                         v24,
                         v20);
      goto LABEL_100;
    }
    v32 = v31 - 7;
    if ( !v32 )
      goto LABEL_73;
    v33 = v32 - 2;
    if ( !v33 )
    {
LABEL_68:
      spszOriginURL._cchStringData = 0LL;
      spszOriginURL._cchStringDataCapacity = 0LL;
      nextParameter = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszOriginURL._cchStringData);
      spszOriginURL._cchStringDataCapacity = -1LL;
      nextParameter = (wchar_t *)-1LL;
      if ( (int)GetOriginURLFromExpandoProperties(v15, (wchar_t **)&spszOriginURL._cchStringData) >= 0 )
      {
        v39 = -1LL;
        do
          ++v39;
        while ( *(_WORD *)(spszOriginURL._cchStringData + 2 * v39) );
        IsNotMalicious = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spstrCommand._cchStringData,
                           (const wchar_t *)spszOriginURL._cchStringData,
                           v39);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszOriginURL._cchStringData);
      goto LABEL_100;
    }
    v34 = v33 - 1;
    if ( !v34 )
      goto LABEL_58;
    v35 = v34 - 1;
    if ( v35 )
    {
      if ( v35 != 7 )
        goto $NormalChar;
      if ( (unsigned __int16)(*++v13 - 50) > 7u )
      {
        v13 -= 2;
        goto $NormalChar;
      }
      v36 = 2;
      v37 = pszParams;
      v38 = *v13 - 48;
      if ( v38 <= 2 )
      {
LABEL_48:
        if ( v37 )
        {
          do
            ++v20;
          while ( v37[v20] );
          IsNotMalicious = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                             (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spstrCommand._cchStringData,
                             v37,
                             v20);
        }
      }
      else
      {
        while ( v37 )
        {
          v37 = _GetNextParam(v37, 0LL);
          if ( ++v36 >= v38 )
          {
            v20 = -1LL;
            goto LABEL_48;
          }
        }
      }
      v15 = (IShellItem *)spszOriginURL._pszStringData;
      goto LABEL_100;
    }
LABEL_52:
    if ( !pszWorkingDir || !*pszWorkingDir )
    {
LABEL_24:
      IsNotMalicious = -2147023741;
      goto LABEL_100;
    }
    IsNotMalicious = PathIsNotMalicious(pszWorkingDir);
    if ( IsNotMalicious >= 0 )
    {
      v20 = -1LL;
      do
        ++v20;
      while ( pszWorkingDir[v20] );
LABEL_57:
      v24 = pszWorkingDir;
      goto LABEL_28;
    }
    goto LABEL_100;
  }
LABEL_105:
  spstrCommand._cchStringData = 0LL;
  v51 = 0LL;
  spstrCommand._cchStringDataCapacity = 0LL;
  *v58 = (wchar_t *)cchStringData;
LABEL_106:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spstrCommand._cchStringData);
  return (unsigned int)IsNotMalicious;
}

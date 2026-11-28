/*
 * XREFs of ?_GetFilePath@@YAJPEBGPEAPEAG@Z @ 0x18042D0BC
 * Callers:
 *     ?_HistoryItemExists@@YAJPEBGPEA_N@Z @ 0x18042DC9C (-_HistoryItemExists@@YAJPEBGPEA_N@Z.c)
 *     ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z @ 0x18042DD20 (-_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall _GetFilePath(const wchar_t *pszIdentity, wchar_t **ppszFilePath)
{
  unsigned __int64 v4; // rsi
  signed int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  wchar_t *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdi
  char *v11; // r8
  __int16 v12; // ax
  _WORD *v13; // rax
  unsigned __int64 v15; // [rsp+20h] [rbp-E0h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDir; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t szPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  *ppszFilePath = 0LL;
  memset(&spszDir, 0, sizeof(spszDir));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDir);
  v4 = -1LL;
  spszDir._cchStringData = -1LL;
  spszDir._cchStringDataCapacity = -1LL;
  v5 = SHGetKnownFolderPath(&FOLDERID_SearchHistory, 0x8000u, 0LL, &spszDir._pszStringData);
  if ( v5 >= 0 )
  {
    v5 = PathCchCombine(szPath, 0x104uLL, spszDir._pszStringData, pszIdentity);
    if ( v5 >= 0 )
    {
      v7 = 260LL;
      v8 = szPath;
      do
      {
        if ( !*v8 )
          break;
        ++v8;
        --v7;
      }
      while ( v7 );
      v5 = v7 == 0 ? 0x80070057 : 0;
      if ( v7 )
        v9 = 260 - v7;
      else
        v9 = 0LL;
      if ( v7 )
      {
        v7 = (__int64)&szPath[v9];
        v10 = 260 - v9;
        if ( 260 != v9 )
        {
          v6 = 2147483646LL;
          v11 = (char *)L".lnk" - v7;
          do
          {
            if ( !v6 )
              break;
            v12 = *(_WORD *)&v11[v7];
            if ( !v12 )
              break;
            *(_WORD *)v7 = v12;
            --v6;
            v7 += 2LL;
            --v10;
          }
          while ( v10 );
        }
        v13 = (_WORD *)(v7 - 2);
        if ( v10 )
          v13 = (_WORD *)v7;
        v5 = v10 == 0 ? 0x8007007A : 0;
        *v13 = 0;
      }
      if ( v5 >= 0 )
      {
        do
          ++v4;
        while ( szPath[v4] );
        v5 = _AllocStringWorker<CTCoAllocPolicy>((void *)v7, v6, szPath, v4, v15, ppszFilePath);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDir);
  return (unsigned int)v5;
}

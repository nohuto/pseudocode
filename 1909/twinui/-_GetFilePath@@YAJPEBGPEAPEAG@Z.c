/*
 * XREFs of ?_GetFilePath@@YAJPEBGPEAPEAG@Z @ 0x1804323CC
 * Callers:
 *     ?_HistoryItemExists@@YAJPEBGPEA_N@Z @ 0x180432FAC (-_HistoryItemExists@@YAJPEBGPEA_N@Z.c)
 *     ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z @ 0x180433030 (-_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003624C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

__int64 __fastcall _GetFilePath(PCWSTR pszMore, unsigned __int16 **a2)
{
  unsigned __int64 v4; // rsi
  signed int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  WCHAR *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdi
  char *v11; // r8
  __int16 v12; // ax
  _WORD *v13; // rax
  __int64 v15; // [rsp+20h] [rbp-E0h]
  PWSTR ppszPath; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h]
  __int64 v18; // [rsp+40h] [rbp-C0h]
  WCHAR pszPathOut[264]; // [rsp+50h] [rbp-B0h] BYREF

  *a2 = 0LL;
  ppszPath = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v4 = -1LL;
  v17 = -1LL;
  v18 = -1LL;
  v5 = SHGetKnownFolderPath(&FOLDERID_SearchHistory, 0x8000u, 0LL, &ppszPath);
  if ( v5 >= 0 )
  {
    v5 = PathCchCombine(pszPathOut, 0x104uLL, ppszPath, pszMore);
    if ( v5 >= 0 )
    {
      v7 = 260LL;
      v8 = pszPathOut;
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
        v7 = (__int64)&pszPathOut[v9];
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
        while ( pszPathOut[v4] );
        v5 = _AllocStringWorker<CTCoAllocPolicy>(
               (void *)v7,
               v6,
               (const unsigned __int16 *)pszPathOut,
               v4,
               v15,
               (void **)a2);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  return (unsigned int)v5;
}

/*
 * XREFs of ?_GetFilePath@@YAJPEBGPEAPEAG@Z @ 0x1803C66F0
 * Callers:
 *     ?_HistoryItemExists@@YAJPEBGPEA_N@Z @ 0x1803C720C (-_HistoryItemExists@@YAJPEBGPEA_N@Z.c)
 *     ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z @ 0x1803C7284 (-_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

__int64 __fastcall _GetFilePath(PCWSTR pszMore, unsigned __int16 **a2)
{
  unsigned __int64 v4; // rsi
  int v5; // edi
  __int64 v6; // rcx
  WCHAR *v7; // rax
  char *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rax
  __int16 v12; // r8
  _WORD *v13; // rax
  __int64 v15; // [rsp+20h] [rbp-268h]
  PWSTR ppszPath; // [rsp+30h] [rbp-258h] BYREF
  __int64 v17; // [rsp+38h] [rbp-250h]
  __int64 v18; // [rsp+40h] [rbp-248h]
  WCHAR pszPathOut[264]; // [rsp+50h] [rbp-238h] BYREF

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
      v6 = 260LL;
      v7 = pszPathOut;
      do
      {
        if ( !*v7 )
          break;
        ++v7;
        --v6;
      }
      while ( v6 );
      v5 = -2147024809;
      v8 = 0LL;
      if ( v6 )
        v5 = 0;
      v9 = 260 - v6;
      if ( v6 )
      {
        v8 = (char *)(260 - v6);
        v6 = (__int64)&pszPathOut[v9];
        v10 = 260 - v9;
        if ( 260 != v9 )
        {
          v11 = 2147483646LL;
          v8 = (char *)L".lnk" - v6;
          do
          {
            if ( !v11 )
              break;
            v12 = *(_WORD *)&v8[v6];
            if ( !v12 )
              break;
            *(_WORD *)v6 = v12;
            --v11;
            v6 += 2LL;
            --v10;
          }
          while ( v10 );
        }
        v13 = (_WORD *)(v6 - 2);
        v5 = -2147024774;
        if ( v10 )
        {
          v13 = (_WORD *)v6;
          v5 = 0;
        }
        *v13 = 0;
      }
      if ( v5 >= 0 )
      {
        do
          ++v4;
        while ( pszPathOut[v4] );
        v5 = _AllocStringWorker<CTCoAllocPolicy>(v6, (__int64)v8, (const unsigned __int16 *)pszPathOut, v4, v15, a2);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  return (unsigned int)v5;
}

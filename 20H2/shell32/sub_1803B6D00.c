/*
 * XREFs of sub_1803B6D00 @ 0x1803B6D00
 * Callers:
 *     sub_1803B6540 @ 0x1803B6540 (sub_1803B6540.c)
 *     sub_1803B6640 @ 0x1803B6640 (sub_1803B6640.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180217D90 @ 0x180217D90 (sub_180217D90.c)
 */

__int64 __fastcall sub_1803B6D00(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4, LPCWSTR pszPath, unsigned int a6)
{
  HMODULE *v6; // rbx
  HMODULE v9; // rax
  HMODULE v10; // rax
  LPWSTR FileNameW; // rbp
  __int64 v12; // r8
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  WCHAR Buffer[104]; // [rsp+20h] [rbp-1D8h] BYREF
  WCHAR v21[104]; // [rsp+F0h] [rbp-108h] BYREF

  v6 = (HMODULE *)(a1 + 344);
  v9 = sub_180217D90((HMODULE *)(a1 + 344));
  LoadStringW(v9, 0x2921u, Buffer, 100);
  v10 = sub_180217D90(v6);
  LoadStringW(v10, 0x2922u, v21, 100);
  if ( *a3 < 0x3Cu )
  {
    FileNameW = PathFindFileNameW(pszPath);
    if ( FileNameW )
    {
      v12 = (unsigned int)*a3;
      v13 = -1LL;
      v14 = -1LL;
      do
        ++v14;
      while ( Buffer[v14] );
      v15 = -1LL;
      do
        ++v15;
      while ( FileNameW[v15] );
      v16 = v12 + v15;
      v17 = -1LL;
      do
        ++v17;
      while ( v21[v17] );
      if ( (unsigned __int64)(v16 + 2 * v14 + v17 + 1) >= 0x3C )
      {
        if ( a6 > 1 )
        {
          sub_180055790((_WORD *)(a2 + 2 * v12), (unsigned int)(60 - v12), (__int64)Buffer);
          do
            ++v13;
          while ( Buffer[v13] );
          *a3 += v13;
          LODWORD(v12) = *a3;
        }
        sub_180055790((_WORD *)(a2 + 2LL * (unsigned int)v12), (unsigned int)(60 - v12), (__int64)v21);
        *a3 = 60;
      }
      else
      {
        if ( a6 > 1 )
        {
          sub_180055790((_WORD *)(a2 + 2 * v12), (unsigned int)(60 - v12), (__int64)Buffer);
          v18 = -1LL;
          do
            ++v18;
          while ( Buffer[v18] );
          *a3 += v18;
          LODWORD(v12) = *a3;
        }
        sub_180055790((_WORD *)(a2 + 2LL * (unsigned int)v12), (unsigned int)(60 - v12), (__int64)FileNameW);
        do
          ++v13;
        while ( FileNameW[v13] );
        *a3 += v13;
      }
    }
  }
  return 0LL;
}

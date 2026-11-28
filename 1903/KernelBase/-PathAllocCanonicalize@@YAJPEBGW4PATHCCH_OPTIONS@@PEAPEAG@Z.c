/*
 * XREFs of ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18002888C
 * Callers:
 *     PathAllocCanonicalize @ 0x180028880 (PathAllocCanonicalize.c)
 * Callees:
 *     ?AreOptionsValidAndOptInLongPathAwareProcess@@YA_NAEAW4PATHCCH_OPTIONS@@@Z @ 0x18002B20C (-AreOptionsValidAndOptInLongPathAwareProcess@@YA_NAEAW4PATHCCH_OPTIONS@@@Z.c)
 *     ?ExtraSpaceIfNeeded@@YA_KW4PATHCCH_OPTIONS@@_K@Z @ 0x18002B2D4 (-ExtraSpaceIfNeeded@@YA_KW4PATHCCH_OPTIONS@@_K@Z.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x18002BF00 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     LocalAlloc @ 0x180036670 (LocalAlloc.c)
 *     LocalFree @ 0x180036F10 (LocalFree.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

__int64 __fastcall PathAllocCanonicalize(const unsigned __int16 *a1, enum PATHCCH_OPTIONS a2, unsigned __int16 **a3)
{
  wchar_t *v5; // rdi
  unsigned __int64 v6; // rdx
  enum PATHCCH_OPTIONS v7; // ebx
  unsigned __int64 v8; // rdx
  size_t v9; // r14
  unsigned __int64 v10; // rax
  __int64 v11; // rdx
  wchar_t *v12; // rax
  int v13; // ebx
  PATHCCH_OPTIONS v15; // [rsp+20h] [rbp-38h] BYREF

  v15 = a2;
  v5 = 0LL;
  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  if ( !AreOptionsValidAndOptInLongPathAwareProcess(&v15) )
    return 2147942487LL;
  v6 = -1LL;
  do
    ++v6;
  while ( a1[v6] );
  if ( v6 >= 0x8000 )
  {
    v13 = -2147024690;
  }
  else
  {
    v7 = v15;
    if ( v6 )
    {
      if ( (v15 & 0x20) != 0 && a1[v6 - 1] != 92 )
        ++v6;
      v8 = v6 + 1;
    }
    else
    {
      v8 = 2LL;
    }
    v9 = (v15 & 0x11) != 0 ? 0x8000LL : 260LL;
    v10 = ExtraSpaceIfNeeded(v15, v8);
    if ( v10 + v11 <= v9 )
      v9 = v10 + v11;
    v12 = (wchar_t *)LocalAlloc(0x40u, 2 * v9);
    v5 = v12;
    if ( v12 )
    {
      v13 = PathCchCanonicalizeEx(v12, v9, a1, v7);
      if ( v13 < 0 )
      {
        LocalFree(v5);
        v5 = 0LL;
      }
    }
    else
    {
      v13 = -2147024882;
    }
  }
  *a3 = v5;
  return (unsigned int)v13;
}

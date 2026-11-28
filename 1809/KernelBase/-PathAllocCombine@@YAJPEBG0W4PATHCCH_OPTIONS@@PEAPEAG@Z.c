/*
 * XREFs of ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18002EB98
 * Callers:
 *     PathAllocCombine @ 0x18002EDF0 (PathAllocCombine.c)
 * Callees:
 *     LocalFree @ 0x180024040 (LocalFree.c)
 *     LocalAlloc @ 0x180024380 (LocalAlloc.c)
 *     PathCchCombineEx @ 0x18002DA80 (PathCchCombineEx.c)
 *     ?ExtraSpaceIfNeeded@@YA_KW4PATHCCH_OPTIONS@@_K@Z @ 0x18002ED00 (-ExtraSpaceIfNeeded@@YA_KW4PATHCCH_OPTIONS@@_K@Z.c)
 *     ?AreOptionsValidAndOptInLongPathAwareProcess@@YA_NAEAW4PATHCCH_OPTIONS@@@Z @ 0x18002ED20 (-AreOptionsValidAndOptInLongPathAwareProcess@@YA_NAEAW4PATHCCH_OPTIONS@@@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

__int64 __fastcall PathAllocCombine(PCWSTR pszPathIn, PCWSTR pszMore, ULONG a3, unsigned __int16 **a4)
{
  const WCHAR *v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  ULONG dwFlags; // ebp
  size_t v11; // r15
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  WCHAR *v15; // rax
  WCHAR *v16; // rsi
  HRESULT v17; // ebx
  ULONG v19; // [rsp+30h] [rbp-48h] BYREF

  v19 = a3;
  if ( !a4 )
    return 2147942487LL;
  *a4 = 0LL;
  if ( !AreOptionsValidAndOptInLongPathAwareProcess((enum PATHCCH_OPTIONS *)&v19) || !pszPathIn && !pszMore )
    return 2147942487LL;
  v7 = 0LL;
  v8 = 0LL;
  if ( pszPathIn )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( pszPathIn[v8] );
    if ( v8 >= 0x8000 )
      return 2147942606LL;
    if ( v8 )
      v7 = &pszPathIn[v8++ - 1];
  }
  v9 = 0LL;
  if ( pszMore )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( pszMore[v9] );
    if ( v9 < 0x8000 )
    {
      if ( v9 )
        v7 = &pszMore[v9++ - 1];
      goto LABEL_16;
    }
    return 2147942606LL;
  }
LABEL_16:
  dwFlags = v19;
  if ( (v19 & 0x20) != 0 && v7 && *v7 != 92 )
    ++v8;
  v11 = (v19 & 0x11) != 0 ? 0x8000LL : 260LL;
  v12 = v8 + v9;
  if ( !v12 )
    v12 = 2LL;
  v13 = ExtraSpaceIfNeeded((enum PATHCCH_OPTIONS)v19, v12);
  if ( v13 + v14 <= v11 )
    v11 = v13 + v14;
  v15 = (WCHAR *)LocalAlloc(0x40u, 2 * v11);
  v16 = v15;
  if ( !v15 )
    return 2147942414LL;
  v17 = PathCchCombineEx(v15, v11, pszPathIn, pszMore, dwFlags);
  if ( v17 < 0 )
  {
    LocalFree(v16);
    return (unsigned int)v17;
  }
  else
  {
    *a4 = v16;
    return 0LL;
  }
}

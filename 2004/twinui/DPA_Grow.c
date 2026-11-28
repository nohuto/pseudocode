/*
 * XREFs of DPA_Grow @ 0x1800949B4
 * Callers:
 *     DPA_InsertPtr @ 0x180094930 (DPA_InsertPtr.c)
 *     ?_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z @ 0x180406C64 (-_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z.c)
 * Callees:
 *     ??$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z @ 0x180094A48 (--$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z.c)
 */

BOOL __stdcall DPA_Grow(HDPA pdpa, int cp)
{
  __int64 v2; // r9
  BOOL v3; // edi
  int v5; // ecx
  unsigned int v6; // esi
  int v7; // edx
  signed int v8; // esi
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-18h]

  v3 = 0;
  if ( pdpa )
  {
    if ( cp <= *((_DWORD *)pdpa + 6) )
      return 1;
    v5 = *((_DWORD *)pdpa + 7);
    v6 = v5 + cp - 1;
    if ( v6 >= cp && v6 <= 0x7FFFFFFF )
    {
      v7 = (int)v6 % v5;
      v8 = v6 - (int)v6 % v5;
      if ( (int)CCv6s_HeapReallocArray<void *>(*((_QWORD *)pdpa + 2), v7, *((_QWORD *)pdpa + 1), v2, v8) >= 0 )
      {
        *((_QWORD *)pdpa + 1) = v11;
        v9 = *((_DWORD *)pdpa + 7);
        *((_DWORD *)pdpa + 6) = v8;
        if ( v9 < 256 )
          *((_DWORD *)pdpa + 7) = 2 * v9;
        return 1;
      }
    }
  }
  return v3;
}

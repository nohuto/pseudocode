/*
 * XREFs of DPA_Grow @ 0x1800656E4
 * Callers:
 *     DPA_InsertPtr @ 0x180065610 (DPA_InsertPtr.c)
 *     ?_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z @ 0x180421794 (-_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z.c)
 * Callees:
 *     ??$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z @ 0x180065788 (--$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z.c)
 */

BOOL __stdcall DPA_Grow(HDPA pdpa, int cp)
{
  __int64 v2; // r9
  BOOL v3; // edi
  int v5; // r8d
  unsigned int v6; // eax
  signed int v7; // esi
  int v8; // eax
  __int64 v10; // [rsp+30h] [rbp-18h]

  v3 = 0;
  if ( pdpa )
  {
    if ( cp <= *((_DWORD *)pdpa + 6) )
      return 1;
    v5 = *((_DWORD *)pdpa + 7);
    v6 = v5 + cp - 1;
    if ( v6 >= cp && v6 <= 0x7FFFFFFF )
    {
      v7 = v6 - (int)v6 % v5;
      if ( (int)CCv6s_HeapReallocArray<void *>(*((_QWORD *)pdpa + 2), (int)v6 % v5, *((_QWORD *)pdpa + 1), v2, v7) >= 0 )
      {
        *((_QWORD *)pdpa + 1) = v10;
        v8 = *((_DWORD *)pdpa + 7);
        *((_DWORD *)pdpa + 6) = v7;
        if ( v8 < 256 )
          *((_DWORD *)pdpa + 7) = 2 * v8;
        return 1;
      }
    }
  }
  return v3;
}

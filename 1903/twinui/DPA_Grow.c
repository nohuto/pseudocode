/*
 * XREFs of DPA_Grow @ 0x180041340
 * Callers:
 *     DPA_InsertPtr @ 0x1800412C0 (DPA_InsertPtr.c)
 *     ?_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z @ 0x18043BDCC (-_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z.c)
 * Callees:
 *     ??$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z @ 0x1800413D4 (--$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z.c)
 */

__int64 __fastcall DPA_Grow(_DPA *pdpa, unsigned int cpAlloc, __int64 a3, unsigned __int64 a4)
{
  unsigned int v4; // edi
  int cpGrow; // ecx
  unsigned int v7; // esi
  unsigned int v8; // edx
  int v9; // esi
  int v10; // eax
  void **ppNew; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0;
  if ( pdpa )
  {
    if ( (signed int)cpAlloc <= pdpa->cpAlloc )
      return 1;
    cpGrow = pdpa->cpGrow;
    v7 = cpGrow + cpAlloc - 1;
    if ( v7 >= cpAlloc && v7 <= 0x7FFFFFFF )
    {
      v8 = (int)v7 % cpGrow;
      v9 = v7 - (int)v7 % cpGrow;
      if ( CCv6s_HeapReallocArray<void *>(pdpa->hheap, v8, pdpa->pp, a4, v9, &ppNew) >= 0 )
      {
        pdpa->pp = ppNew;
        v10 = pdpa->cpGrow;
        pdpa->cpAlloc = v9;
        if ( v10 < 256 )
          pdpa->cpGrow = 2 * v10;
        return 1;
      }
    }
  }
  return v4;
}

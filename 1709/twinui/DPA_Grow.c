/*
 * XREFs of DPA_Grow @ 0x180021E58
 * Callers:
 *     DPA_InsertPtr @ 0x180021DA0 (DPA_InsertPtr.c)
 * Callees:
 *     ??$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z @ 0x180021EF4 (--$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z.c)
 */

__int64 __fastcall DPA_Grow(_DPA *pdpa, unsigned int cpAlloc, __int64 a3, unsigned __int64 a4)
{
  unsigned int v4; // edi
  int cpGrow; // r8d
  unsigned int v7; // eax
  int v8; // esi
  int v9; // eax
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
      v8 = v7 - (int)v7 % cpGrow;
      if ( CCv6s_HeapReallocArray<void *>(pdpa->hheap, (int)v7 % cpGrow, pdpa->pp, a4, v8, &ppNew) >= 0 )
      {
        pdpa->pp = ppNew;
        v9 = pdpa->cpGrow;
        pdpa->cpAlloc = v8;
        if ( v9 < 256 )
          pdpa->cpGrow = 2 * v9;
        return 1;
      }
    }
  }
  return v4;
}

/*
 * XREFs of ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@_KAEBEAEBV?$allocator@E@1@@Z @ 0x18004BBB0
 * Callers:
 *     ?HashData@Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA?AV?$vector@EV?$allocator@E@std@@@std@@V?$span@E$0?0@gsl@@@Z @ 0x18004ECFC (-HashData@Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA-AV-$vector@EV-$allocator@E@std@.c)
 * Callees:
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@AEAA_N_K@Z @ 0x1800499D0 (-_Buy@-$vector@EV-$allocator@E@std@@@std@@AEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned char>::vector<unsigned char>(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  char *v5; // rbx

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( std::vector<unsigned char>::_Buy((_QWORD *)a1, 0x20uLL) )
  {
    try
    {
      v5 = *(char **)a1;
      memset_0(*(void **)a1, *a3, 0x20uLL);
      *(_QWORD *)(a1 + 8) = v5 + 32;
    }
    catch ( ... )
    {
      std::vector<unsigned char>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}

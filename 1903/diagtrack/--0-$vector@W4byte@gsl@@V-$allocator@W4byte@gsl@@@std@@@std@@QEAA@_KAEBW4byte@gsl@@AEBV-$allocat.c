/*
 * XREFs of ??0?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@_KAEBW4byte@gsl@@AEBV?$allocator@W4byte@gsl@@@1@@Z @ 0x18004EFD0
 * Callers:
 *     ?HashData@Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180052884 (-HashData@Sha256Hasher@General@Utils@Diagnostics@Microsoft@@QEAA-AV-$vector@W4byte@gsl@@V-$alloc.c)
 * Callees:
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@AEAA_N_K@Z @ 0x180054494 (-_Buy@-$vector@EV-$allocator@E@std@@@std@@AEAA_N_K@Z.c)
 */

__int64 *__fastcall std::vector<enum gsl::byte>::vector<enum gsl::byte>(__int64 *a1, __int64 a2, unsigned __int8 *a3)
{
  __int64 v5; // rbx

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( (unsigned __int8)std::vector<unsigned char>::_Buy(a1, 32LL) )
  {
    v5 = *a1;
    memset_0((void *)*a1, *a3, 0x20uLL);
    a1[1] = v5 + 32;
  }
  return a1;
}

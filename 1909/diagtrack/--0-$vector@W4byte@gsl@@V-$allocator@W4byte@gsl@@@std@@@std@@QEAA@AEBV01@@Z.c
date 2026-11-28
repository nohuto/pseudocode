/*
 * XREFs of ??0?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1801FE1AC
 * Callers:
 *     ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_NVHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@2AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@4@@Z @ 0x180027E38 (--0HttpRequest@Diagnostics@Microsoft@@AEAA@V-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@.c)
 *     ??$_Emplace_reallocate@AEBU_NETSETUPPROPERTY@@@?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAPEAVProperty@NetSetup2@@QEAV23@AEBU_NETSETUPPROPERTY@@@Z @ 0x180240D9C (--$_Emplace_reallocate@AEBU_NETSETUPPROPERTY@@@-$vector@VProperty@NetSetup2@@V-$allocator@VPrope.c)
 * Callees:
 *     ??$_Ucopy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z @ 0x1800508F8 (--$_Ucopy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z.c)
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@AEAA_N_K@Z @ 0x18005E2E4 (-_Buy@-$vector@EV-$allocator@E@std@@@std@@AEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<enum gsl::byte>::vector<enum gsl::byte>(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( std::vector<unsigned char>::_Buy((_QWORD *)a1, *(_QWORD *)(a2 + 8) - *(_QWORD *)a2) )
    *(_QWORD *)(a1 + 8) = std::vector<unsigned char>::_Ucopy<unsigned char const *>(
                            v4,
                            *(void **)a2,
                            *(_QWORD *)(a2 + 8),
                            *(void **)a1);
  return a1;
}

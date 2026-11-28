/*
 * XREFs of ??$_Reallocate_for@V_lambda_b3838301b07aa1e3fa3099f0e774e453_@@PEBD@?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip@@@std@@AEAAAEAV01@_KV_lambda_b3838301b07aa1e3fa3099f0e774e453_@@PEBD@Z @ 0x1800A8EA8
 * Callers:
 *     ??0?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip@@@std@@QEAA@QEBD@Z @ 0x1800AA170 (--0-$basic_string@DU-$char_traits@D@std@@U-$allocator@D@details_abi@tip@@@std@@QEAA@QEBD@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@CAXXZ @ 0x1800B0358 (-_Xlength@-$vector@UAggregateReport@details@tip@@U-$allocator@UAggregateReport@details@tip@@@det.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x1800B2E30 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x1800B2E88 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x1800B5F87 (memcpy_0.c)
 */

__int64 __fastcall std::basic_string<char,std::char_traits<char>,tip::details_abi::allocator<char>>::_Reallocate_for<_lambda_b3838301b07aa1e3fa3099f0e774e453_,char const *>(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4)
{
  __int64 v4; // rbx
  size_t v6; // rsi
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rcx
  _BYTE *FastFailOnErr; // rax
  _BYTE *v11; // r14
  void *v12; // rdx

  v4 = 0x7FFFFFFFFFFFFFFFLL;
  v6 = a2;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::_Xlength();
  v8 = *(_QWORD *)(a1 + 24);
  v9 = a2 | 0xF;
  if ( (a2 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
  {
    a2 = v8 >> 1;
    if ( v8 <= 0x7FFFFFFFFFFFFFFFLL - (v8 >> 1) )
    {
      v4 = a2 + v8;
      if ( v9 >= a2 + v8 )
        v4 = v9;
    }
  }
  FastFailOnErr = tip::details_abi::RtlAllocateFastFailOnErr(v4 + 1, a2);
  *(_QWORD *)(a1 + 16) = v6;
  *(_QWORD *)(a1 + 24) = v4;
  v11 = FastFailOnErr;
  memcpy_0(FastFailOnErr, a4, v6);
  v11[v6] = 0;
  if ( v8 >= 0x10 )
    tip::details_abi::RtlFreeFastFailOnErr(*(PVOID *)a1, v12);
  *(_QWORD *)a1 = v11;
  return a1;
}

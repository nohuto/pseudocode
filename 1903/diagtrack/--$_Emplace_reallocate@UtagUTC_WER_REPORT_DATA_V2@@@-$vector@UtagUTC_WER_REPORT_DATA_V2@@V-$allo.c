/*
 * XREFs of ??$_Emplace_reallocate@UtagUTC_WER_REPORT_DATA_V2@@@?$vector@UtagUTC_WER_REPORT_DATA_V2@@V?$allocator@UtagUTC_WER_REPORT_DATA_V2@@@std@@@std@@QEAAPEAUtagUTC_WER_REPORT_DATA_V2@@QEAU2@$$QEAU2@@Z @ 0x1800C9FC0
 * Callers:
 *     ?FetchReportData2@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA_V2@@PEAK@Z @ 0x1800D3DEC (-FetchReportData2@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA_V2@@P.c)
 * Callees:
 *     memcpy_0 @ 0x180023B3B (memcpy_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUFailureInfo@wil@@PEAU12@V?$allocator@UFailureInfo@wil@@@std@@@std@@YAPEAUFailureInfo@wil@@QEAU12@0PEAU12@AEAV?$allocator@UFailureInfo@wil@@@0@@Z @ 0x1800CAF7C (--$_Uninitialized_move@PEAUFailureInfo@wil@@PEAU12@V-$allocator@UFailureInfo@wil@@@std@@@std@@YA.c)
 *     ?_Change_array@?$vector@UtagUTC_WER_REPORT_DATA_V2@@V?$allocator@UtagUTC_WER_REPORT_DATA_V2@@@std@@@std@@AEAAXQEAUtagUTC_WER_REPORT_DATA_V2@@_K1@Z @ 0x1800DCE84 (-_Change_array@-$vector@UtagUTC_WER_REPORT_DATA_V2@@V-$allocator@UtagUTC_WER_REPORT_DATA_V2@@@st.c)
 */

__int64 __fastcall std::vector<tagUTC_WER_REPORT_DATA_V2>::_Emplace_reallocate<tagUTC_WER_REPORT_DATA_V2>(
        __int64 *a1,
        __int64 a2,
        const void *a3)
{
  __int64 v5; // r15
  __int64 v6; // rdx
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rbx
  size_t v11; // rcx
  _QWORD *v12; // rax
  _QWORD *v13; // rsi
  __int64 v14; // r15
  _QWORD *v15; // r13
  __int64 v16; // rdx
  _QWORD *v17; // r8
  __int64 v18; // rcx
  __int64 result; // rax
  void *v20; // [rsp+78h] [rbp+10h]

  v5 = (a2 - *a1) / 8064;
  v6 = (a1[1] - *a1) / 8064;
  if ( v6 == 0x8208208208208LL )
    std::_Xlength_error("vector<T> too long");
  v7 = v6 + 1;
  v8 = (a1[2] - *a1) / 8064;
  v9 = v8 >> 1;
  if ( v8 <= 0x8208208208208LL - (v8 >> 1) )
  {
    v10 = v9 + v8;
    if ( v9 + v8 < v7 )
      v10 = v7;
  }
  else
  {
    v10 = v7;
  }
  v11 = 8064 * v10;
  if ( v10 > 0x8208208208208LL )
    v11 = -1LL;
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(v11);
  v13 = v12;
  v20 = v12;
  try
  {
    v14 = 1008 * v5;
    v15 = &v12[v14];
    memcpy_0(&v12[v14], a3, 0x1F80uLL);
    v16 = a1[1];
    v17 = v13;
    v18 = *a1;
    if ( a2 != v16 )
    {
      std::_Uninitialized_move<wil::FailureInfo *,wil::FailureInfo *,std::allocator<wil::FailureInfo>>(v18, a2, v13);
      v17 = v15 + 1008;
      v16 = a1[1];
      v18 = a2;
    }
    std::_Uninitialized_move<wil::FailureInfo *,wil::FailureInfo *,std::allocator<wil::FailureInfo>>(v18, v16, v17);
    std::vector<tagUTC_WER_REPORT_DATA_V2>::_Change_array(a1, v13, v7, v10, -2LL);
    result = v14 * 8 + *a1;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v20, 8064 * v10);
    throw;
  }
  return result;
}

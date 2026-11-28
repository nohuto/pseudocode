/*
 * XREFs of ??$_Emplace_reallocate@UtagUTC_WER_REPORT_DATA_V2@@@?$vector@UtagUTC_WER_REPORT_DATA_V2@@V?$allocator@UtagUTC_WER_REPORT_DATA_V2@@@std@@@std@@QEAAPEAUtagUTC_WER_REPORT_DATA_V2@@QEAU2@$$QEAU2@@Z @ 0x1800DB1D0
 * Callers:
 *     ?FetchReportData2@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA_V2@@PEAK@Z @ 0x1800E0D68 (-FetchReportData2@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEAPEAUtagUTC_WER_REPORT_DATA_V2@@P.c)
 * Callees:
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@UtagUTC_WER_REPORT_DATA_V2@@V?$allocator@UtagUTC_WER_REPORT_DATA_V2@@@std@@@std@@AEAAXQEAUtagUTC_WER_REPORT_DATA_V2@@_K1@Z @ 0x1800E9ECC (-_Change_array@-$vector@UtagUTC_WER_REPORT_DATA_V2@@V-$allocator@UtagUTC_WER_REPORT_DATA_V2@@@st.c)
 */

__int64 __fastcall std::vector<tagUTC_WER_REPORT_DATA_V2>::_Emplace_reallocate<tagUTC_WER_REPORT_DATA_V2>(
        const void **a1,
        _BYTE *a2,
        const void *a3)
{
  __int64 v5; // r12
  __int64 v6; // rdx
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rbx
  size_t v11; // rcx
  _QWORD *v12; // rax
  void *v13; // rdi
  __int64 v14; // r12
  _QWORD *v15; // r13
  _BYTE *v16; // r8
  _BYTE *v17; // rdx
  void *v18; // rcx
  size_t v19; // r8
  __int64 result; // rax
  void *v21; // [rsp+78h] [rbp+10h]

  v5 = (a2 - (_BYTE *)*a1) / 8064;
  v6 = ((_BYTE *)a1[1] - (_BYTE *)*a1) / 8064;
  if ( v6 == 0x8208208208208LL )
    std::_Xlength_error("vector<T> too long");
  v7 = v6 + 1;
  v8 = ((_BYTE *)a1[2] - (_BYTE *)*a1) / 8064;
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
  v21 = v12;
  try
  {
    v14 = 1008 * v5;
    v15 = &v12[v14];
    memcpy_0(&v12[v14], a3, 0x1F80uLL);
    v16 = a1[1];
    v17 = *a1;
    v18 = v13;
    if ( a2 == v16 )
    {
      v19 = v16 - v17;
    }
    else
    {
      memmove_0(v13, v17, a2 - (_BYTE *)*a1);
      v18 = v15 + 1008;
      v19 = (_BYTE *)a1[1] - a2;
      v17 = a2;
    }
    memmove_0(v18, v17, v19);
    std::vector<tagUTC_WER_REPORT_DATA_V2>::_Change_array(a1, v13, v7, v10, -2LL);
    result = (__int64)*a1 + v14 * 8;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v21, (const struct std::nothrow_t *)(8064 * v10));
    throw;
  }
  return result;
}

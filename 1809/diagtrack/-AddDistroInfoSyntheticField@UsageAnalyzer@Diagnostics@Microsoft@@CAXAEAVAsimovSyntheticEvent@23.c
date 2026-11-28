/*
 * XREFs of ?AddDistroInfoSyntheticField@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAVAsimovSyntheticEvent@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$SimpleDistroInfo@_K@23@@Z @ 0x1801FE9CC
 * Callers:
 *     ?LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180201400 (-LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     sqrt @ 0x18000C904 (sqrt.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x1801B0098 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ??$AddField@M@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBM@Z @ 0x1801F991C (--$AddField@M@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 */

void *__fastcall Microsoft::Diagnostics::UsageAnalyzer::AddDistroInfoSyntheticField(
        __int64 a1,
        __m128i *a2,
        double *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  float v7; // xmm0_4
  double v8; // xmm0_8
  __int64 v9; // rax
  double v10; // xmm1_8
  double v11; // xmm0_8
  float v12; // xmm1_4
  double v13; // rax
  void *result; // rax
  __m128i v15; // [rsp+30h] [rbp-50h] BYREF
  __m128i v16; // [rsp+40h] [rbp-40h] BYREF
  __int64 v17; // [rsp+90h] [rbp+10h] BYREF

  v15 = *a2;
  Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(a1, &v16, a1 + 784, &v15, 0);
  if ( *(_QWORD *)a3 )
    v5 = *((_QWORD *)a3 + 1);
  else
    v5 = 0LL;
  v15.m128i_i64[1] = 3LL;
  v17 = v5;
  v15.m128i_i64[0] = (__int64)L"Min";
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(a1, &v16, &v15, (__int64)&v17);
  v6 = *((_QWORD *)a3 + 2);
  v15.m128i_i64[1] = 3LL;
  v17 = v6;
  v15.m128i_i64[0] = (__int64)L"Max";
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(a1, &v16, &v15, (__int64)&v17);
  v7 = a3[3];
  v15.m128i_i64[0] = (__int64)L"Mean";
  v15.m128i_i64[1] = 4LL;
  *(float *)&v17 = v7;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<float>(a1, (__int64)&v16, &v15, (__int64)&v17);
  if ( *(_QWORD *)a3 >= 2uLL )
  {
    v9 = *(_QWORD *)a3 - 1LL;
    v10 = (double)(int)v9;
    if ( v9 < 0 )
      v10 = v10 + 1.844674407370955e19;
    v8 = a3[4] / v10;
  }
  else
  {
    v8 = 0.0;
  }
  v11 = sqrt(v8);
  v15.m128i_i64[1] = 2LL;
  v15.m128i_i64[0] = (__int64)L"Sd";
  v12 = v11;
  *(float *)&v17 = v12;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<float>(a1, (__int64)&v16, &v15, (__int64)&v17);
  v13 = *a3;
  v15.m128i_i64[1] = 5LL;
  v17 = *(_QWORD *)&v13;
  v15.m128i_i64[0] = (__int64)L"Count";
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(a1, &v16, &v15, (__int64)&v17);
  result = memset_0(&v16, 0, 0x28uLL);
  v16.m128i_i64[0] = 0LL;
  v16.m128i_i64[1] = -1LL;
  *(__m128i *)a3 = v16;
  *((_OWORD *)a3 + 1) = 0uLL;
  *((_QWORD *)a3 + 4) = *(_OWORD *)&_mm_unpackhi_pd((__m128d)0LL, (__m128d)0LL);
  return result;
}

/*
 * XREFs of ?AddModeEstimatorDataFieldToSynthetic@ModeEstimatorUtils@Diagnostics@Microsoft@@SAXAEAVAsimovSyntheticEvent@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@KK@Z @ 0x1800CCDB8
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x180115974 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x1800209BC (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x180031E0C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180031E0C.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800427F0 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x180064A80 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x180079848 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180079848.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x18007E0E0 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@.c)
 *     ?GetSortedResults@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@XZ @ 0x1800CCD4C (-GetSortedResults@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::ModeEstimatorUtils::AddModeEstimatorDataFieldToSynthetic(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 i; // rsi
  __m128i *v9; // r8
  __int64 *v10; // rdx
  __m128i *v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rdx
  unsigned __int64 *v14; // rbx
  void **v15; // rax
  __m128i v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17[3]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v18[3]; // [rsp+58h] [rbp-A8h] BYREF
  __m128i v19; // [rsp+90h] [rbp-70h] BYREF
  __int64 v20; // [rsp+A0h] [rbp-60h]
  char v21; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v22[4]; // [rsp+B0h] [rbp-50h] BYREF
  char *Src[4]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v24[32]; // [rsp+F0h] [rbp-10h] BYREF

  Microsoft::Diagnostics::ModeEstimator<std::wstring>::GetSortedResults(a3, v17);
  v16 = *a2;
  Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(a1, v18, a1 + 984, &v16, 1);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v19.m128i_i64[0] = a5;
    v19.m128i_i64[1] = (v17[1] - v17[0]) / 40;
    v20 = v19.m128i_i64[1] - 2;
    v9 = &v19;
    v10 = &v19.m128i_i64[1];
    do
    {
      v11 = (__m128i *)v10;
      if ( (unsigned __int64)*v10 >= v9->m128i_i64[0] )
        v11 = v9;
      v9 = v11;
      ++v10;
    }
    while ( v10 != (__int64 *)&v21 );
    if ( (unsigned __int64)(unsigned int)i >= v11->m128i_i64[0] )
      break;
    v12 = v17[0] + 40 * i;
    v13 = *(unsigned int *)(v12 + 32);
    if ( (unsigned int)v13 < a4 )
      break;
    v14 = (unsigned __int64 *)std::to_wstring(v24, v13);
    v15 = (void **)std::operator+<wchar_t>(Src, (_QWORD *)v12, L":");
    std::operator+<wchar_t>((__int64)v22, v15, v14);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v24);
    v16.m128i_i64[0] = (__int64)word_1802E8084;
    v16.m128i_i64[1] = 0LL;
    v19 = (__m128i)(unsigned __int64)word_1802E8084;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(a1, v18, &v19, v22);
    std::wstring::_Tidy_deallocate((__int64)v22);
  }
  std::vector<std::pair<std::wstring,unsigned long>>::_Tidy(v17);
}

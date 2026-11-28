/*
 * XREFs of ?AddModeEstimatorDataFieldToSynthetic@ModeEstimatorUtils@Diagnostics@Microsoft@@SAXAEAVAsimovSyntheticEvent@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@KK@Z @ 0x1801FEE3C
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x180201264 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18003CCA0 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180042240 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18004D708 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18004D78C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18004D87C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18004D87C.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x18005573C (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x1801AE830 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ?GetSortedResults@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@XZ @ 0x180200024 (-GetSortedResults@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::ModeEstimatorUtils::AddModeEstimatorDataFieldToSynthetic(
        int a1,
        __m128i *a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 i; // rdi
  __m128i *v9; // r8
  __int64 *v10; // rdx
  __m128i *v11; // rcx
  char *v12; // rbx
  unsigned int v13; // edx
  _WORD *v14; // rax
  void **v15; // rax
  __m128i v16; // [rsp+38h] [rbp-D0h] BYREF
  char *v17[4]; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v18[3]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v19[4]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v20[4]; // [rsp+C0h] [rbp-48h] BYREF
  void *Src[5]; // [rsp+E0h] [rbp-28h] BYREF
  __m128i v22; // [rsp+108h] [rbp+0h] BYREF
  __int64 v23; // [rsp+118h] [rbp+10h]
  char v24; // [rsp+120h] [rbp+18h] BYREF
  _WORD v25[3]; // [rsp+132h] [rbp+2Ah] BYREF

  v17[3] = (char *)-2LL;
  Microsoft::Diagnostics::ModeEstimator<std::wstring>::GetSortedResults(a3, v17);
  v16 = *a2;
  Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(a1, v18, a1 + 984, &v16, 1);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v22.m128i_i64[0] = a5;
    v22.m128i_i64[1] = (v17[1] - v17[0]) / 40;
    v23 = v22.m128i_i64[1] - 2;
    v9 = &v22;
    v10 = &v22.m128i_i64[1];
    do
    {
      v11 = (__m128i *)v10;
      if ( (unsigned __int64)*v10 >= v9->m128i_i64[0] )
        v11 = v9;
      v9 = v11;
      ++v10;
    }
    while ( v10 != (__int64 *)&v24 );
    if ( (unsigned __int64)(unsigned int)i >= v11->m128i_i64[0] )
      break;
    v12 = &v17[0][40 * i];
    v13 = *((_DWORD *)v12 + 8);
    if ( v13 < a4 )
      break;
    v14 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v25, v13);
    std::wstring::wstring((__int64)v19, v14, v25);
    v15 = std::operator+<wchar_t>(Src, v12, L":");
    std::operator+<wchar_t>((__int64)v20, (__int64)v15, v19);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v19);
    v16.m128i_i64[0] = (__int64)&pwsz;
    v16.m128i_i64[1] = 0LL;
    v22 = (__m128i)(unsigned __int64)&pwsz;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(a1, v18, &v22, v20);
    std::wstring::_Tidy_deallocate((__int64)v20);
  }
  std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy(v17);
}

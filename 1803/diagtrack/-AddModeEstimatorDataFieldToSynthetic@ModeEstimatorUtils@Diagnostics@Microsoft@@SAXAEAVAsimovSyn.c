/*
 * XREFs of ?AddModeEstimatorDataFieldToSynthetic@ModeEstimatorUtils@Diagnostics@Microsoft@@SAXAEAVAsimovSyntheticEvent@23@PEBGAEBV?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@23@KK@Z @ 0x180199D24
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x18019BA7C (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x18003C4F0 (--$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$b.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18004ACF4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004ACF4.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18004AF50 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004AF50.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x18005FE00 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180083F00 (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ?_Tidy@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ @ 0x18015C868 (-_Tidy@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@VJsonObjectType@23@@Z @ 0x18015E65C (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ?GetSortedResults@?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@XZ @ 0x18019ABDC (-GetSortedResults@-$ModeEstimator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::ModeEstimatorUtils::AddModeEstimatorDataFieldToSynthetic(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 i; // rsi
  const wchar_t **v8; // r8
  const wchar_t **v9; // rdx
  const wchar_t **v10; // rcx
  __int64 v11; // rbx
  unsigned int v12; // edx
  _WORD *v13; // rax
  char **v14; // rax
  const wchar_t *v15; // rax
  __int128 v16; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v17[4]; // [rsp+48h] [rbp-C0h] BYREF
  _OWORD v18[3]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v19[4]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v20[4]; // [rsp+C0h] [rbp-48h] BYREF
  char *Src[4]; // [rsp+E0h] [rbp-28h] BYREF
  const wchar_t *v22; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v23[2]; // [rsp+108h] [rbp+0h] BYREF
  char v24; // [rsp+118h] [rbp+10h] BYREF
  _WORD v25[3]; // [rsp+12Ah] [rbp+22h] BYREF

  v17[3] = -2LL;
  Microsoft::Diagnostics::ModeEstimator<std::wstring>::GetSortedResults(a3, v17);
  v22 = L"TopUploaderErrors";
  v23[0] = 17LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(a1, v18, a1 + 672, (__int64)&v22, 1);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v22 = (const wchar_t *)a5;
    v23[0] = (v17[1] - v17[0]) / 40LL;
    v23[1] = v23[0] - 2LL;
    v8 = &v22;
    v9 = (const wchar_t **)v23;
    do
    {
      v10 = v9;
      if ( *v9 >= *v8 )
        v10 = v8;
      v8 = v10;
      ++v9;
    }
    while ( v9 != (const wchar_t **)&v24 );
    if ( (unsigned int)i >= (unsigned __int64)*v10 )
      break;
    v11 = v17[0] + 40 * i;
    v12 = *(_DWORD *)(v11 + 32);
    if ( v12 < a4 )
      break;
    v13 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v25, v12);
    std::wstring::wstring((__int64)v20, v13, v25);
    v14 = std::operator+<unsigned short>(Src, (_QWORD *)v11, L":");
    std::operator+<unsigned short>((__int64)v19, (__int64)v14, v20);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v20);
    v15 = (const wchar_t *)v19;
    if ( v19[3] >= 8uLL )
      v15 = (const wchar_t *)v19[0];
    v22 = v15;
    *(_QWORD *)&v16 = &pwsz;
    *((_QWORD *)&v16 + 1) = 0LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
      a1,
      (__int64)v18,
      &v16,
      (__int64 *)&v22);
    std::wstring::_Tidy_deallocate((__int64)v19);
  }
  std::vector<ValueTypePair>::_Tidy((__int64)v17);
}

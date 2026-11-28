/*
 * XREFs of ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1801AF364
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$_Emplace_reallocate@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x180051B04 (--$_Emplace_reallocate@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@-$vector@VAsimovSyntheticEv.c)
 *     ??$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA?AV?$shared_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@$$QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x180052334 (--$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA-AV-$shared_ptr@VAsimov.c)
 * Callees:
 *     ??0?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@QEAA@PEB_W@Z @ 0x1800473C8 (--0-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@QEAA@PEB_W@Z.c)
 *     ??$Find@$$BY08_W$$BY01_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY08$$CB_WAEAY01$$CB_W@Z @ 0x1801AEE4C (--$Find@$$BY08_W$$BY01_W@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@ut.c)
 *     ??$find@$$BY03_W$$BY08_W@JsonBuilder@@QEAA?AVJsonIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_WAEAY08$$CB_W@Z @ 0x1801AEEB8 (--$find@$$BY03_W$$BY08_W@JsonBuilder@@QEAA-AVJsonIterator@@AEBV-$basic_string_view@_WU-$char_tra.c)
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1801AF954 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1801AF9A8 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801EF960 (-FindImpl@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(__int64 a1, __int64 a2)
{
  int Impl; // eax
  unsigned int v5; // eax
  __int128 v7; // [rsp+38h] [rbp-38h] BYREF
  __int128 v8; // [rsp+48h] [rbp-28h] BYREF
  __int128 v9; // [rsp+58h] [rbp-18h] BYREF

  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(
    (Microsoft::Diagnostics::ITriggerInst *)a1,
    (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  *(_QWORD *)(a1 + 384) = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef(
    (Microsoft::Diagnostics::ITriggerDef *)(a1 + 648),
    (const struct Microsoft::Diagnostics::ITriggerDef *)(a2 + 648));
  *(_QWORD *)(a1 + 648) = &Microsoft::Diagnostics::SyntheticTriggerDef::`vftable';
  *(_WORD *)(a1 + 704) = *(_WORD *)(a2 + 704);
  *(_QWORD *)(a1 + 712) = *(_QWORD *)(a2 + 712);
  *(_QWORD *)(a1 + 720) = *(_QWORD *)(a2 + 720);
  *(_QWORD *)(a1 + 744) = 0LL;
  *(_QWORD *)(a1 + 752) = 0LL;
  *(_OWORD *)(a1 + 728) = *(_OWORD *)(a2 + 728);
  *(_OWORD *)(a1 + 744) = *(_OWORD *)(a2 + 744);
  *(_QWORD *)(a2 + 744) = 0LL;
  *(_QWORD *)(a2 + 752) = 7LL;
  *(_WORD *)(a2 + 728) = 0;
  *(_BYTE *)(a1 + 760) = *(_BYTE *)(a2 + 760);
  utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::basic_string_view<wchar_t,utl::char_traits<wchar_t>>(
    &v7,
    (__int64)L"a");
  *(_OWORD *)(a1 + 768) = *JsonBuilder::find<wchar_t [4],wchar_t [9]>(a1 + 8, &v8, (__int64)&v7);
  utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::basic_string_view<wchar_t,utl::char_traits<wchar_t>>(
    &v7,
    (__int64)L"data");
  Impl = JsonBuilder::FindImpl(a1 + 8, 0LL, &v7);
  *(_QWORD *)&v7 = a1 + 8;
  DWORD2(v7) = Impl;
  *(_OWORD *)(a1 + 784) = v7;
  utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::basic_string_view<wchar_t,utl::char_traits<wchar_t>>(
    &v7,
    (__int64)L"a");
  *(_OWORD *)(a1 + 800) = *JsonBuilder::find<wchar_t [4],wchar_t [9]>(a1 + 8, &v9, (__int64)&v7);
  utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::basic_string_view<wchar_t,utl::char_traits<wchar_t>>(
    &v7,
    (__int64)L"a");
  v5 = JsonBuilder::FindImpl(a1 + 8, 0LL, &v7);
  if ( v5 )
  {
    *(_QWORD *)&v7 = L"ext";
    *((_QWORD *)&v7 + 1) = 3LL;
    v5 = JsonBuilder::Find<wchar_t [9],wchar_t [2]>(a1 + 8, v5, (__int64)&v7);
  }
  *(_QWORD *)&v7 = a1 + 8;
  DWORD2(v7) = v5;
  *(_OWORD *)(a1 + 816) = v7;
  *(_WORD *)(a1 + 832) = 256;
  return a1;
}

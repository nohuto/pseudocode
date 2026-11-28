/*
 * XREFs of ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1801AD6C4
 * Callers:
 *     ??$_Emplace_reallocate@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x18004B9E4 (--$_Emplace_reallocate@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@-$vector@VAsimovSyntheticEv.c)
 *     ??$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA?AV?$shared_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@$$QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x18004C280 (--$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA-AV-$shared_ptr@VAsimov.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 * Callees:
 *     ??$Find@$$BY08_W$$BY01_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY08$$CB_WAEAY01$$CB_W@Z @ 0x1801ACDB0 (--$Find@$$BY08_W$$BY01_W@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@ut.c)
 *     ??$find@$$BY03_W$$BY08_W@JsonBuilder@@QEAA?AVJsonIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_WAEAY08$$CB_W@Z @ 0x1801ACE1C (--$find@$$BY03_W$$BY08_W@JsonBuilder@@QEAA-AVJsonIterator@@AEBV-$basic_string_view@_WU-$char_tra.c)
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1801ADD50 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1801ADDA4 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801F77A0 (-FindImpl@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(__int64 a1, __int64 a2)
{
  __int128 v4; // rdi
  int Impl; // eax
  unsigned int v6; // eax
  __int128 v8; // [rsp+38h] [rbp-38h] BYREF
  __int128 v9; // [rsp+48h] [rbp-28h] BYREF
  __int128 v10; // [rsp+58h] [rbp-18h] BYREF

  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(
    (Microsoft::Diagnostics::ITriggerInst *)a1,
    (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  *(_QWORD *)(a1 + 576) = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef(
    (Microsoft::Diagnostics::ITriggerDef *)(a1 + 840),
    (const struct Microsoft::Diagnostics::ITriggerDef *)(a2 + 840));
  *(_QWORD *)(a1 + 840) = &Microsoft::Diagnostics::SyntheticTriggerDef::`vftable';
  *(_WORD *)(a1 + 896) = *(_WORD *)(a2 + 896);
  *(_QWORD *)(a1 + 904) = *(_QWORD *)(a2 + 904);
  *(_QWORD *)(a1 + 912) = *(_QWORD *)(a2 + 912);
  *(_QWORD *)(a1 + 936) = 0LL;
  *(_QWORD *)(a1 + 944) = 0LL;
  *(_OWORD *)(a1 + 920) = *(_OWORD *)(a2 + 920);
  *(_OWORD *)(a1 + 936) = *(_OWORD *)(a2 + 936);
  *(_QWORD *)(a2 + 936) = 0LL;
  *(_QWORD *)(a2 + 944) = 7LL;
  *(_WORD *)(a2 + 920) = 0;
  *(_OWORD *)(a1 + 952) = *(_OWORD *)(a2 + 952);
  *(_QWORD *)&v4 = L"a";
  *(_QWORD *)&v8 = L"a";
  *((_QWORD *)&v4 + 1) = 1LL;
  *((_QWORD *)&v8 + 1) = 1LL;
  *(_OWORD *)(a1 + 968) = *JsonBuilder::find<wchar_t [4],wchar_t [9]>(a1 + 8, &v9, (__int64)&v8);
  *(_QWORD *)&v8 = L"data";
  *((_QWORD *)&v8 + 1) = 4LL;
  Impl = JsonBuilder::FindImpl(a1 + 8, 0LL, &v8);
  *(_QWORD *)&v8 = a1 + 8;
  DWORD2(v8) = Impl;
  *(_OWORD *)(a1 + 984) = v8;
  v8 = v4;
  *(_OWORD *)(a1 + 1000) = *JsonBuilder::find<wchar_t [4],wchar_t [9]>(a1 + 8, &v10, (__int64)&v8);
  v8 = v4;
  v6 = JsonBuilder::FindImpl(a1 + 8, 0LL, &v8);
  if ( v6 )
  {
    *(_QWORD *)&v8 = L"ext";
    *((_QWORD *)&v8 + 1) = 3LL;
    v6 = JsonBuilder::Find<wchar_t [9],wchar_t [2]>(a1 + 8, v6, (__int64)&v8);
  }
  *(_QWORD *)&v8 = a1 + 8;
  DWORD2(v8) = v6;
  *(_OWORD *)(a1 + 1016) = v8;
  *(_WORD *)(a1 + 1032) = 256;
  return a1;
}

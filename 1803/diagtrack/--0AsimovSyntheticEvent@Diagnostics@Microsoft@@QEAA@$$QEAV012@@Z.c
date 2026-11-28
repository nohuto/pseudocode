/*
 * XREFs of ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18015D998
 * Callers:
 *     ??$construct@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@?$_Default_allocator_traits@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@1@QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@$$QEAV345@@Z @ 0x180040AC4 (--$construct@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@-$_Default_allocator_traits@V-$a.c)
 *     ??$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA?AV?$shared_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@$$QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x180040EEC (--$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA-AV-$shared_ptr@VAsimov.c)
 * Callees:
 *     ??$Find@$$BY08G$$BY01G@JsonBuilder@@AEBAIIAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEAY08$$CBGAEAY01$$CBG@Z @ 0x18015D0E0 (--$Find@$$BY08G$$BY01G@JsonBuilder@@AEBAIIAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@A.c)
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18015DFEC (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18015E018 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180194760 (-FindImpl@JsonBuilder@@AEBAIIAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(__int64 a1, __int64 a2)
{
  int Impl; // eax
  unsigned int v5; // eax
  unsigned int v6; // eax
  __int128 v8; // [rsp+38h] [rbp-18h] BYREF

  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(
    (Microsoft::Diagnostics::ITriggerInst *)a1,
    (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable';
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef(
    (Microsoft::Diagnostics::ITriggerDef *)(a1 + 568),
    (const struct Microsoft::Diagnostics::ITriggerDef *)(a2 + 568));
  *(_QWORD *)(a1 + 568) = &Microsoft::Diagnostics::SyntheticTriggerDef::`vftable';
  *(_WORD *)(a1 + 608) = *(_WORD *)(a2 + 608);
  *(_QWORD *)(a1 + 616) = *(_QWORD *)(a2 + 616);
  *(_QWORD *)(a1 + 624) = *(_QWORD *)(a2 + 624);
  *(_QWORD *)(a1 + 648) = 0LL;
  *(_QWORD *)(a1 + 656) = 0LL;
  *(_OWORD *)(a1 + 632) = *(_OWORD *)(a2 + 632);
  *(_OWORD *)(a1 + 648) = *(_OWORD *)(a2 + 648);
  *(_QWORD *)(a2 + 648) = 0LL;
  *(_QWORD *)(a2 + 656) = 7LL;
  *(_WORD *)(a2 + 632) = 0;
  *(_BYTE *)(a1 + 664) = *(_BYTE *)(a2 + 664);
  *(_QWORD *)&v8 = L"data";
  *((_QWORD *)&v8 + 1) = 4LL;
  Impl = JsonBuilder::FindImpl(a1 + 8, 0LL, &v8);
  *(_QWORD *)&v8 = a1 + 8;
  DWORD2(v8) = Impl;
  *(_OWORD *)(a1 + 672) = v8;
  *(_QWORD *)&v8 = L"a";
  *((_QWORD *)&v8 + 1) = 1LL;
  v5 = JsonBuilder::FindImpl(a1 + 8, 0LL, &v8);
  if ( v5 )
  {
    *(_QWORD *)&v8 = L"ext";
    *((_QWORD *)&v8 + 1) = 3LL;
    v5 = JsonBuilder::FindImpl(a1 + 8, v5, &v8);
    if ( v5 )
    {
      *(_QWORD *)&v8 = L"metadata";
      *((_QWORD *)&v8 + 1) = 8LL;
      v5 = JsonBuilder::FindImpl(a1 + 8, v5, &v8);
    }
  }
  *(_QWORD *)&v8 = a1 + 8;
  DWORD2(v8) = v5;
  *(_OWORD *)(a1 + 688) = v8;
  *(_QWORD *)&v8 = L"a";
  *((_QWORD *)&v8 + 1) = 1LL;
  v6 = JsonBuilder::FindImpl(a1 + 8, 0LL, &v8);
  if ( v6 )
  {
    *(_QWORD *)&v8 = L"ext";
    *((_QWORD *)&v8 + 1) = 3LL;
    v6 = JsonBuilder::Find<unsigned short [9],unsigned short [2]>(a1 + 8, v6, (__int64)&v8);
  }
  *(_QWORD *)&v8 = a1 + 8;
  DWORD2(v8) = v6;
  *(_OWORD *)(a1 + 704) = v8;
  *(_WORD *)(a1 + 720) = 256;
  return a1;
}

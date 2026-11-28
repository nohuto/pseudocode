/*
 * XREFs of ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800F760C
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800B9184 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800FB7F0 (-GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEB.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??$insert@PEAEX@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEAE1@Z @ 0x18005E064 (--$insert@PEAEX@-$vector@EV-$allocator@E@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$.c)
 *     ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@G@Z @ 0x1800F6700 (-BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::PopulateSelectFieldsTlg(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  unsigned __int16 v5; // di
  __int64 v6; // rsi
  _QWORD *v7; // r9
  _QWORD *v8; // r9
  __int64 v9; // rax
  __int64 v11; // [rsp+38h] [rbp-50h] BYREF
  __int64 v12; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v13[4]; // [rsp+48h] [rbp-40h] BYREF

  v4 = (__int64)(*(_QWORD *)(a1 + 136) - *(_QWORD *)(a1 + 128)) >> 5;
  v5 = 0;
  if ( (_WORD)v4 )
  {
    v6 = 0LL;
    do
    {
      Microsoft::Diagnostics::ScenarioInst::BuildSelectFieldSpec(a1, v13, v5);
      v7 = v13;
      if ( v13[3] >= 8uLL )
        v7 = (_QWORD *)v13[0];
      std::vector<unsigned char>::insert<unsigned char *,void>(
        (const void **)a2,
        &v11,
        *(_BYTE **)(a2 + 8),
        v7,
        (__int64)v7 + 2 * v13[2] + 2);
      v8 = (_QWORD *)(v6 + *(_QWORD *)(a1 + 128));
      v9 = v8[2];
      if ( v8[3] >= 8uLL )
        v8 = (_QWORD *)*v8;
      std::vector<unsigned char>::insert<unsigned char *,void>(
        (const void **)a2,
        &v12,
        *(_BYTE **)(a2 + 8),
        v8,
        (__int64)v8 + 2 * v9 + 2);
      std::wstring::_Tidy_deallocate((__int64)v13);
      ++v5;
      v6 += 32LL;
    }
    while ( v5 < (unsigned __int16)v4 );
  }
  return (unsigned __int16)v4;
}

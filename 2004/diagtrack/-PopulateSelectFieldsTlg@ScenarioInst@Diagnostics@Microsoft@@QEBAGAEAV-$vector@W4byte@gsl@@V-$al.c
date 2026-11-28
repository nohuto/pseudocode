/*
 * XREFs of ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800AB3E0
 * Callers:
 *     ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800AC9A4 (-GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEB.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1801C2624 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$insert@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@X@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@1@Z @ 0x1800C7A08 (--$insert@V-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@X@-$vector@W4byte.c)
 *     ??$container_to_bytes@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801318D0 (--$container_to_bytes@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@gslp@@YA.c)
 *     ?push_back@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAX$$QEAW4byte@gsl@@@Z @ 0x18013596C (-push_back@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAX$$QEAW4byte@gsl@@@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@G@Z @ 0x1801EC0AC (-BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::PopulateSelectFieldsTlg(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  unsigned __int16 v5; // r15
  __int64 v7; // r14
  _BYTE v8[8]; // [rsp+38h] [rbp-99h] BYREF
  __int128 v9; // [rsp+40h] [rbp-91h] BYREF
  __int64 v10; // [rsp+50h] [rbp-81h]
  _QWORD v11[2]; // [rsp+58h] [rbp-79h] BYREF
  __int128 v12; // [rsp+68h] [rbp-69h] BYREF
  __int128 v13; // [rsp+78h] [rbp-59h] BYREF
  __int128 v14; // [rsp+88h] [rbp-49h]
  __int128 v15; // [rsp+98h] [rbp-39h]
  char v16; // [rsp+A8h] [rbp-29h] BYREF
  char v17; // [rsp+B0h] [rbp-21h] BYREF
  _BYTE v18[32]; // [rsp+B8h] [rbp-19h] BYREF

  v4 = (__int64)(*(_QWORD *)(a1 + 144) - *(_QWORD *)(a1 + 136)) >> 5;
  v5 = 0;
  if ( (_WORD)v4 )
  {
    *(_QWORD *)&v14 = (char *)&v9 + 8;
    *((_QWORD *)&v9 + 1) = (char *)&v9 + 8;
    v10 = 0LL;
    *(_QWORD *)&v15 = v11;
    v11[0] = v11;
    v11[1] = 0LL;
    v7 = 0LL;
    do
    {
      Microsoft::Diagnostics::ScenarioInst::BuildSelectFieldSpec(a1, v18, v5);
      gslp::container_to_bytes<std::wstring>((char *)&v9 + 8, v18);
      *((_QWORD *)&v14 + 1) = *((_QWORD *)&v9 + 1);
      v12 = v14;
      v13 = (unsigned __int64)&v9 + 8;
      std::vector<enum gsl::byte>::insert<gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>,void>(
        a2,
        (unsigned int)&v16,
        *(_QWORD *)(a2 + 8),
        (unsigned int)&v13,
        (__int64)&v12);
      v8[0] = 0;
      std::vector<enum gsl::byte>::push_back(a2, v8);
      v8[0] = 0;
      std::vector<enum gsl::byte>::push_back(a2, v8);
      std::wstring::_Tidy_deallocate((__int64)v18);
      gslp::container_to_bytes<std::wstring>(v11, v7 + *(_QWORD *)(a1 + 136));
      *((_QWORD *)&v15 + 1) = v11[0];
      v13 = v15;
      v12 = (unsigned __int64)v11;
      std::vector<enum gsl::byte>::insert<gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>,void>(
        a2,
        (unsigned int)&v17,
        *(_QWORD *)(a2 + 8),
        (unsigned int)&v12,
        (__int64)&v13);
      v8[0] = 0;
      std::vector<enum gsl::byte>::push_back(a2, v8);
      v8[0] = 0;
      std::vector<enum gsl::byte>::push_back(a2, v8);
      ++v5;
      v7 += 32LL;
    }
    while ( v5 < (unsigned __int16)v4 );
  }
  return (unsigned __int16)v4;
}

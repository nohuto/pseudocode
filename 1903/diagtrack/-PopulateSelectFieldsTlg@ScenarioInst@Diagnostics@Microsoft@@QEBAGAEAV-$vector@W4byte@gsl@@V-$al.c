/*
 * XREFs of ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180125630
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1800D0734 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18012A00C (-GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEB.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$container_to_bytes@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18004E7E4 (--$container_to_bytes@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@gslp@@YA.c)
 *     ??$_Emplace_reallocate@W4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAPEAW4byte@gsl@@QEAW423@$$QEAW423@@Z @ 0x1801211F0 (--$_Emplace_reallocate@W4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QE.c)
 *     ??$insert@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@X@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@1@Z @ 0x180121670 (--$insert@V-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@X@-$vector@W4byte.c)
 *     ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@G@Z @ 0x180122AC4 (-BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::PopulateSelectFieldsTlg(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  unsigned __int16 v5; // si
  __int64 v6; // r14
  char *v7; // rdx
  char *v8; // rdx
  char *v9; // rdx
  char *v10; // rdx
  _BYTE v12[8]; // [rsp+38h] [rbp-A9h] BYREF
  __int128 v13; // [rsp+40h] [rbp-A1h] BYREF
  __int64 v14; // [rsp+50h] [rbp-91h]
  __int64 v15[2]; // [rsp+58h] [rbp-89h] BYREF
  __int128 v16; // [rsp+68h] [rbp-79h] BYREF
  __int128 v17; // [rsp+78h] [rbp-69h] BYREF
  __int128 v18; // [rsp+88h] [rbp-59h]
  __int128 v19; // [rsp+98h] [rbp-49h]
  __int64 v20; // [rsp+A8h] [rbp-39h]
  __int64 v21; // [rsp+B0h] [rbp-31h] BYREF
  __int64 v22; // [rsp+B8h] [rbp-29h] BYREF
  __int64 v23[4]; // [rsp+C0h] [rbp-21h] BYREF

  v20 = -2LL;
  v4 = (__int64)(*(_QWORD *)(a1 + 144) - *(_QWORD *)(a1 + 136)) >> 5;
  v5 = 0;
  if ( (_WORD)v4 )
  {
    *(_QWORD *)&v18 = (char *)&v13 + 8;
    *((_QWORD *)&v13 + 1) = (char *)&v13 + 8;
    v14 = 0LL;
    *(_QWORD *)&v19 = v15;
    v15[0] = (__int64)v15;
    v15[1] = 0LL;
    v6 = 0LL;
    do
    {
      Microsoft::Diagnostics::ScenarioInst::BuildSelectFieldSpec(a1, v23, v5);
      gslp::container_to_bytes<std::wstring>((__int64 *)&v13 + 1, v23);
      *((_QWORD *)&v18 + 1) = *((_QWORD *)&v13 + 1);
      v16 = v18;
      v17 = (unsigned __int64)&v13 + 8;
      std::vector<enum gsl::byte>::insert<gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>,void>(
        (void **)a2,
        &v21,
        *(char **)(a2 + 8),
        &v17,
        &v16);
      v12[0] = 0;
      v7 = *(char **)(a2 + 8);
      if ( *(char **)(a2 + 16) == v7 )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>((void **)a2, v7, v12);
      }
      else
      {
        *v7 = 0;
        ++*(_QWORD *)(a2 + 8);
      }
      v8 = *(char **)(a2 + 8);
      v12[0] = 0;
      if ( *(char **)(a2 + 16) == v8 )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>((void **)a2, v8, v12);
      }
      else
      {
        *v8 = 0;
        ++*(_QWORD *)(a2 + 8);
      }
      std::wstring::_Tidy_deallocate((__int64)v23);
      gslp::container_to_bytes<std::wstring>(v15, (__int64 *)(v6 + *(_QWORD *)(a1 + 136)));
      *((_QWORD *)&v19 + 1) = v15[0];
      v17 = v19;
      v16 = (unsigned __int64)v15;
      std::vector<enum gsl::byte>::insert<gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>,void>(
        (void **)a2,
        &v22,
        *(char **)(a2 + 8),
        &v16,
        &v17);
      v12[0] = 0;
      v9 = *(char **)(a2 + 8);
      if ( *(char **)(a2 + 16) == v9 )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>((void **)a2, v9, v12);
      }
      else
      {
        *v9 = 0;
        ++*(_QWORD *)(a2 + 8);
      }
      v10 = *(char **)(a2 + 8);
      v12[0] = 0;
      if ( *(char **)(a2 + 16) == v10 )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>((void **)a2, v10, v12);
      }
      else
      {
        *v10 = 0;
        ++*(_QWORD *)(a2 + 8);
      }
      ++v5;
      v6 += 32LL;
    }
    while ( v5 < (unsigned __int16)v4 );
  }
  return (unsigned __int16)v4;
}

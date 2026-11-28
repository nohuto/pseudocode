/*
 * XREFs of ??$_Emplace_reallocate@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001CF84
 * Callers:
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18001E29C (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180122D40 (-GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-.c)
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180128758 (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@UPropertyKey@Di.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800574E8 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x18007AFC0 (--$_Uninitialized_move@PEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@V-$allocator@UPropertyKey@.c)
 *     ?_Destroy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUXboxUser@Diagnostics@Microsoft@@0@Z @ 0x18007C248 (-_Destroy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<std::wstring_view &>(
        __int64 *a1,
        __int64 a2,
        __m128i *a3)
{
  __int64 v5; // r14
  __int64 v6; // rcx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  __int64 v10; // r13
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdi
  _QWORD *v14; // r14
  __int64 v15; // rdx
  _QWORD *v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 result; // rax
  _QWORD *v21; // [rsp+20h] [rbp-58h]
  __int64 v22; // [rsp+28h] [rbp-50h]
  __m128i v23[4]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD *v24; // [rsp+80h] [rbp+8h]
  unsigned __int64 v25; // [rsp+88h] [rbp+10h]
  __int64 v27; // [rsp+98h] [rbp+20h]

  v5 = (a2 - *a1) / 40;
  v6 = a1[1] - *a1;
  if ( v6 / 40 == 0x666666666666666LL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v7 = v6 / 40 + 1;
  v8 = (a1[2] - *a1) / 40;
  if ( v8 > 0x666666666666666LL - (v8 >> 1) )
  {
    v9 = v6 / 40 + 1;
  }
  else
  {
    v9 = (v8 >> 1) + v8;
    if ( v9 < v7 )
      v9 = v6 / 40 + 1;
  }
  v25 = v9;
  v10 = 40 * v9;
  v11 = 40 * v9;
  if ( v9 > 0x666666666666666LL )
    v11 = -1LL;
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(v11);
  try
  {
    v13 = v12;
    v22 = v12;
    v27 = 5 * v5;
    v14 = (_QWORD *)(v12 + 40 * v5);
    v21 = v14 + 5;
    v23[0] = *a3;
    std::wstring::wstring(v14, v23);
    v14[4] = -1LL;
    v24 = v14;
    v15 = a1[1];
    v16 = (_QWORD *)v13;
    v17 = *a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::PropertyKey *,Microsoft::Diagnostics::PropertyKey *,std::allocator<Microsoft::Diagnostics::PropertyKey>>(
        v17,
        a2,
        v13);
      v24 = (_QWORD *)v13;
      v16 = v14 + 5;
      v15 = a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::PropertyKey *,Microsoft::Diagnostics::PropertyKey *,std::allocator<Microsoft::Diagnostics::PropertyKey>>(
      v17,
      v15,
      v16);
    if ( *a1 )
    {
      std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(v18, *a1, a1[1]);
      std::_Deallocate<16,0>(*a1, 40 * ((a1[2] - *a1) / 40));
    }
    *a1 = v13;
    a1[1] = v13 + 40 * v7;
    a1[2] = v13 + v10;
    v19 = v27;
    result = *a1 + 8 * v27;
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(v19, v24, v21);
    std::_Deallocate<16,0>(v22, 40 * v25);
    throw;
  }
  return result;
}

/*
 * XREFs of ?TryGetScenarioById@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBU_GUID@@KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800EC9F8
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800B9184 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005179C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?try_lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ @ 0x1800F175C (-try_lock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::TryGetScenarioById(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  int v7; // eax
  char v8; // bl
  unsigned int v9; // edi
  __int64 *v10; // rax
  unsigned int v11; // edi
  int v12; // eax
  __int128 v14; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v15[8]; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v16; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v14 = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    a4,
    (__int64 *)&v14);
  if ( *((_QWORD *)&v14 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v14 + 1));
  *(_QWORD *)&v14 = a1 + 136;
  v7 = _Mtx_trylock((_Mtx_t)(a1 + 136));
  if ( v7 )
  {
    if ( v7 != 3 )
      std::_Throw_C_error(v7);
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  BYTE8(v14) = v8;
  v9 = 0;
  while ( !v8 )
  {
    if ( v9 >= 6 )
    {
      v11 = -2017128386;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x468,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)0x87C5103ELL);
      goto LABEL_15;
    }
    ++v9;
    Sleep(0x1388u);
    std::unique_lock<std::recursive_mutex>::try_lock(&v14);
    v8 = BYTE8(v14);
  }
  v10 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *, __int64))(**(_QWORD **)(a1 + 672) + 8LL))(
                     *(_QWORD *)(a1 + 672),
                     v15,
                     a2);
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    a4,
    v10);
  if ( v16 )
    std::_Ref_count_base::_Decref(v16);
  v11 = 0;
LABEL_15:
  if ( v8 )
  {
    v12 = _Mtx_unlock((_Mtx_t)v14);
    if ( v12 )
      std::_Throw_C_error(v12);
  }
  return v11;
}

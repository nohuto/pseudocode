/*
 * XREFs of ?UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXAEBVStateDef@23@@Z @ 0x1800F3D98
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVTransitionDef@23@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F3690 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVTransitionDef@23@AEBV-$share.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA?AV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@0@AEBVTimeTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1800F31E8 (--$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA-AV-$shared.c)
 *     ?Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18011B35C (-Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV-$shared_ptr@VTimeTriggerInst@D.c)
 *     ?Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x18011B4F0 (-Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioStateModelInst::UpdateInternalTriggers(
        Microsoft::Diagnostics::ScenarioStateModelInst *this,
        const struct Microsoft::Diagnostics::StateDef *a2)
{
  __int64 v3; // rbp
  _OWORD *v4; // r14
  __int64 v5; // rbx
  __int64 v6; // rsi
  const struct Microsoft::Diagnostics::TimeTriggerDef *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // [rsp+28h] [rbp-40h] BYREF
  std::_Ref_count_base *v10; // [rsp+30h] [rbp-38h]
  char v11; // [rsp+80h] [rbp+18h] BYREF
  __int16 v12; // [rsp+88h] [rbp+20h]

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D67E0 + 1, 0LL, 0LL) )
  {
    v3 = (__int64)*(&xmmword_1802D67E0 + 1);
    v4 = (_OWORD *)((char *)this + 8);
    Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule(
      (Microsoft::Diagnostics::SettingsManager *)((char *)*(&xmmword_1802D67E0 + 1) + 176),
      (const struct _GUID *)((char *)this + 8));
    v5 = *((_QWORD *)a2 + 1);
    v6 = *((_QWORD *)a2 + 2);
    while ( v5 != v6 )
    {
      v7 = *(const struct Microsoft::Diagnostics::TimeTriggerDef **)(*(_QWORD *)v5 + 40LL);
      if ( v7
        && *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)v7 + 32LL))(
                       *(_QWORD *)(*(_QWORD *)v5 + 40LL),
                       &v11) == 1 )
      {
        std::make_shared<Microsoft::Diagnostics::TimeTriggerInst,Microsoft::Diagnostics::TimeTriggerDef const &>(
          &v9,
          v7);
        v8 = v9;
        *(_OWORD *)(v9 + 648) = *v4;
        v12 = 1;
        *(_WORD *)(v8 + 49) = 1;
        Microsoft::Diagnostics::TimeTriggerScheduler::Schedule((Microsoft::Diagnostics::TimeTriggerScheduler *)(v3 + 176));
        if ( v10 )
          std::_Ref_count_base::_Decref(v10);
      }
      v5 += 8LL;
    }
  }
}

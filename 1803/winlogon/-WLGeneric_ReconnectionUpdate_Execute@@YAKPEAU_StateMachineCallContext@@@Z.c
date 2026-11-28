/*
 * XREFs of ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140028710
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x140029E68 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x14002A030 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x14002BCCC (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x14004058C (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x1400463BC (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     ?UpdateLogonDataOnReconnect@CUser@@QEAAKXZ @ 0x140047B60 (-UpdateLogonDataOnReconnect@CUser@@QEAAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 */

unsigned int __fastcall WLGeneric_ReconnectionUpdate_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rsi
  int updated; // eax
  int v3; // eax
  CMachine *v4; // rcx
  int v5; // eax
  unsigned int MachinePolicy; // eax
  int v7; // eax

  v1 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD4u, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
  }
  updated = CUser::UpdateLogonDataOnReconnect(*(CUser **)(v1 + 24));
  if ( updated
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xD5u,
      (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
      updated);
  }
  v3 = CUser::ApplyLogonHoursRestrictions(*(CUser **)(v1 + 24));
  if ( v3 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xD6u,
        (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
        v3);
    }
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 24) + 152LL) )
  {
    if ( (unsigned int)CMachine::IsAuditingLogFull(v4) )
    {
      v5 = WlRemindersDisplay(2LL, 0LL, 0LL, 0LL);
      if ( v5 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xD7u,
            (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
            v5);
        }
      }
    }
  }
  MachinePolicy = CMachine::GetMachinePolicy(*(CMachine **)(v1 + 8), L"ReportControllerMissing", 0xFFFFFFFF);
  if ( (unsigned int)CUser::ShouldReportCachedLogon(*(CUser **)(v1 + 24), MachinePolicy) )
  {
    v7 = WlRemindersDisplay(6LL, 0LL, 0LL, 0LL);
    if ( v7 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xD8u,
          (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
          v7);
      }
    }
  }
  return WlStateMachineSetSignal(0, 0LL);
}

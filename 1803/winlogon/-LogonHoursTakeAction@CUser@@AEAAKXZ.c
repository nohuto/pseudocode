/*
 * XREFs of ?LogonHoursTakeAction@CUser@@AEAAKXZ @ 0x140044E04
 * Callers:
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x14004058C (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140044B20 (-LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140013438 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x14001D22C (-AsyncLogoff@@YAKK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 */

__int64 __fastcall CUser::LogonHoursTakeAction(CUser *this)
{
  int v1; // edx
  unsigned int v2; // ebx
  int v4; // edx
  int v5; // edx
  int v6; // eax
  CMachine *v7; // rcx
  unsigned __int16 v8; // dx
  DWORD LastError; // eax
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12; // [rsp+48h] [rbp-20h]
  __int64 v13; // [rsp+50h] [rbp-18h]

  v1 = *((_DWORD *)this + 72);
  v2 = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v4 = v1 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
      {
        v2 = 87;
        goto LABEL_26;
      }
      v6 = AsyncLogoff((PVOID)0x14);
      v2 = v6;
      if ( v6 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 78;
LABEL_25:
          WPP_SF_d(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids, v6);
        }
      }
    }
    else if ( !(unsigned __int8)WinStationDisconnect(0LL, 0xFFFFFFFFLL, 0LL) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LastError = GetLastError();
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x4Fu,
          (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
          LastError);
      }
      v6 = AsyncLogoff((PVOID)0x14);
      v2 = v6;
      if ( v6 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 80;
          goto LABEL_25;
        }
      }
    }
  }
  else
  {
    LODWORD(v12) = 1;
    v6 = WlStateMachineSetSignal(0xCu, (struct _StateMachineSignalData *)&v11);
    v2 = v6;
    if ( v6 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 77;
        goto LABEL_25;
      }
    }
  }
LABEL_26:
  CGlobalStore::ReportApplicationEvent(
    *((CGlobalStore **)this + 8),
    4u,
    1073745826LL,
    0,
    0LL,
    2u,
    *((_QWORD *)this + 11),
    *((_QWORD *)this + 13),
    v11,
    v12,
    v13);
  return v2;
}

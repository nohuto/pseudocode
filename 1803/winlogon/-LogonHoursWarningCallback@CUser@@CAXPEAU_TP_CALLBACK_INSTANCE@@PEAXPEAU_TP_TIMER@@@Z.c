/*
 * XREFs of ?LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140044FC0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_dd @ 0x140013D7C (WPP_SF_dd.c)
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x14002C6D8 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 *     ?GetLogonHoursExtension@@YAKPEAVCUser@@H@Z @ 0x140042DEC (-GetLogonHoursExtension@@YAKPEAVCUser@@H@Z.c)
 *     ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z @ 0x140044CA4 (-LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z.c)
 */

void __fastcall CUser::LogonHoursWarningCallback(PTP_CALLBACK_INSTANCE a1, _TP_TIMER **a2, PTP_TIMER a3)
{
  CMachine *v4; // rcx
  unsigned __int16 v5; // dx
  _TP_TIMER *v6; // rcx
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x54u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
  }
  WlRemindersTerminate(4);
  if ( (unsigned int)GetLogonHoursExtension((struct CUser *)a2, 0) )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v5 = 85;
LABEL_20:
      WPP_SF_(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x56u,
        (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
        *((_DWORD *)a2 + 73));
    }
    LogonHoursDisplayWarning((struct CUser *)a2, *((_DWORD *)a2 + 72), *((_DWORD *)a2 + 73));
    if ( *((_DWORD *)a2 + 73) == 15 )
    {
      v6 = a2[34];
      if ( v6 )
      {
        *((_DWORD *)a2 + 73) = 1;
        DueTime.QuadPart = -8400000000LL;
        TpSetTimer(v6, &DueTime, 0, 0);
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v5 = 87;
          goto LABEL_20;
        }
      }
    }
  }
}

/*
 * XREFs of ?LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140080200
 * Callers:
 *     <none>
 * Callees:
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x140007700 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_dd @ 0x140061A90 (WPP_SF_dd.c)
 *     ?GetLogonHoursExtension@@YAKPEAVCUser@@H@Z @ 0x14007F20C (-GetLogonHoursExtension@@YAKPEAVCUser@@H@Z.c)
 *     ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z @ 0x14007FEC4 (-LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z.c)
 */

void __fastcall CUser::LogonHoursWarningCallback(PTP_CALLBACK_INSTANCE a1, _DWORD *a2, PTP_TIMER a3)
{
  CMachine *v4; // rcx
  unsigned __int16 v5; // dx
  _TP_TIMER *v6; // rcx
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x57u, (__int64)&WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids);
  }
  WlRemindersTerminate(4);
  if ( (unsigned int)GetLogonHoursExtension((PSID *)a2, 0) )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v5 = 88;
LABEL_20:
      WPP_SF_(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids);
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
        0x59u,
        (__int64)&WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids,
        a2[73]);
    }
    LogonHoursDisplayWarning((HKEY *)a2, a2[72], a2[73]);
    if ( a2[73] == 15 )
    {
      v6 = (_TP_TIMER *)*((_QWORD *)a2 + 34);
      if ( v6 )
      {
        a2[73] = 1;
        DueTime.QuadPart = -8400000000LL;
        TpSetTimer(v6, &DueTime, 0, 0);
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v5 = 90;
          goto LABEL_20;
        }
      }
    }
  }
}

/*
 * XREFs of ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140044B20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x14002C6D8 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 *     ?GetLogonHoursExtension@@YAKPEAVCUser@@H@Z @ 0x140042DEC (-GetLogonHoursExtension@@YAKPEAVCUser@@H@Z.c)
 *     ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z @ 0x140044CA4 (-LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z.c)
 *     ?LogonHoursTakeAction@CUser@@AEAAKXZ @ 0x140044E04 (-LogonHoursTakeAction@CUser@@AEAAKXZ.c)
 */

void __fastcall CUser::LogonHoursActionCallback(PTP_CALLBACK_INSTANCE a1, unsigned int *a2, PTP_TIMER a3)
{
  unsigned int LogonHoursExtension; // eax
  unsigned int v5; // ebx
  _TP_TIMER *v6; // rcx
  int v7; // ecx
  __int64 v8; // rax
  _TP_TIMER *v9; // rcx
  LARGE_INTEGER v10; // [rsp+38h] [rbp+10h] BYREF
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp+20h] BYREF

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x51u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
  }
  LogonHoursExtension = GetLogonHoursExtension((struct CUser *)a2, 1);
  v5 = LogonHoursExtension;
  if ( LogonHoursExtension )
  {
    v6 = (_TP_TIMER *)*((_QWORD *)a2 + 35);
    DueTime.QuadPart = -600000000LL * LogonHoursExtension;
    TpSetTimer(v6, &DueTime, 0, 0);
    WlRemindersTerminate(4);
    LogonHoursDisplayWarning((struct CUser *)a2, a2[72], v5);
    v10.QuadPart = 0LL;
    v7 = 15;
    if ( v5 < 0xF )
    {
      if ( !v5 )
      {
LABEL_12:
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x52u,
            (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
            v5);
        }
        return;
      }
      v7 = 1;
      v8 = v5 - 1;
    }
    else
    {
      v8 = v5 - 15;
    }
    a2[73] = v7;
    v9 = (_TP_TIMER *)*((_QWORD *)a2 + 34);
    v10.QuadPart = 600000000 * v8 + 10000000;
    if ( v9 )
    {
      v10.QuadPart = -(600000000 * v8 + 10000000);
      TpSetTimer(v9, &v10, 0, 0);
    }
    goto LABEL_12;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x53u,
      (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
      a2[72]);
  }
  CUser::LogonHoursTakeAction((CUser *)a2);
}

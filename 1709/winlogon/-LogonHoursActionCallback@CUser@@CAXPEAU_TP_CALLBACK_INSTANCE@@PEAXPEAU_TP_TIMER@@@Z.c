/*
 * XREFs of ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140064630
 * Callers:
 *     <none>
 * Callees:
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x140014F44 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?GetLogonHoursExtension@@YAKPEAVCUser@@H@Z @ 0x14006402C (-GetLogonHoursExtension@@YAKPEAVCUser@@H@Z.c)
 *     ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z @ 0x1400647BC (-LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z.c)
 *     ?LogonHoursTakeAction@CUser@@AEAAKXZ @ 0x14006491C (-LogonHoursTakeAction@CUser@@AEAAKXZ.c)
 */

void __fastcall CUser::LogonHoursActionCallback(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_TIMER a3)
{
  unsigned int LogonHoursExtension; // eax
  unsigned int v5; // edi
  _TP_TIMER *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  LARGE_INTEGER v10; // rax
  _TP_TIMER *v11; // rcx
  LARGE_INTEGER v12; // [rsp+38h] [rbp+10h] BYREF
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp+20h] BYREF

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x51u, (__int64)&WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
  }
  LogonHoursExtension = GetLogonHoursExtension((PSID *)a2, 1);
  v5 = LogonHoursExtension;
  if ( LogonHoursExtension )
  {
    v6 = (_TP_TIMER *)*((_QWORD *)a2 + 35);
    DueTime.QuadPart = -600000000LL * LogonHoursExtension;
    TpSetTimer(v6, &DueTime, 0, 0);
    WlRemindersTerminate(4u, v7, v8);
    LogonHoursDisplayWarning((struct CUser *)a2, *((_DWORD *)a2 + 72), v5);
    v12.QuadPart = 0LL;
    if ( v5 < 0xF )
    {
      if ( !v5 )
      {
LABEL_13:
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x52u,
            (__int64)&WPP_9ef627bfa1073328771169e1341c0396_Traceguids,
            v5);
        }
        return;
      }
      *((_DWORD *)a2 + 73) = 1;
      v9 = v5 - 1;
    }
    else
    {
      *((_DWORD *)a2 + 73) = 15;
      v9 = v5 - 15;
    }
    v10.QuadPart = 600000000 * v9 + 10000000;
    v12 = v10;
    if ( 600000000 * v9 != -10000000 )
    {
      v11 = (_TP_TIMER *)*((_QWORD *)a2 + 34);
      if ( v11 )
      {
        v12.QuadPart = -v10.QuadPart;
        TpSetTimer(v11, &v12, 0, 0);
      }
    }
    goto LABEL_13;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x53u,
      (__int64)&WPP_9ef627bfa1073328771169e1341c0396_Traceguids,
      *((_DWORD *)a2 + 72));
  }
  CUser::LogonHoursTakeAction((CUser *)a2);
}

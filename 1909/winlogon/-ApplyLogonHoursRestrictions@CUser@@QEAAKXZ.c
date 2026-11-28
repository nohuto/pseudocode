/*
 * XREFs of ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x14002AD88
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001F180 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140075D90 (-WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x14000D120 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x14002C9A4 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     ?LogonHoursTakeAction@CUser@@AEAAKXZ @ 0x14007F910 (-LogonHoursTakeAction@CUser@@AEAAKXZ.c)
 *     WaitForAndDeleteTimer @ 0x14008D444 (WaitForAndDeleteTimer.c)
 */

__int64 __fastcall CUser::ApplyLogonHoursRestrictions(CUser *this)
{
  unsigned int v2; // ebx
  PTP_TIMER *v3; // r15
  _TP_TIMER *v4; // rcx
  PTP_TIMER *v5; // r12
  _TP_TIMER *v6; // rcx
  CMachine *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  NTSTATUS v13; // eax
  CMachine *v14; // rcx
  __int64 v15; // rdx
  int v16; // eax
  ULONG v17; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp+10h] BYREF
  LARGE_INTEGER DueTime; // [rsp+90h] [rbp+18h] BYREF
  FILETIME FileTime2; // [rsp+98h] [rbp+20h] BYREF

  v2 = 5;
  v3 = (PTP_TIMER *)((char *)this + 272);
  v4 = (_TP_TIMER *)*((_QWORD *)this + 34);
  if ( v4 )
    TpSetTimer(v4, 0LL, 0, 0);
  v5 = (PTP_TIMER *)((char *)this + 280);
  v6 = (_TP_TIMER *)*((_QWORD *)this + 35);
  if ( v6 )
    TpSetTimer(v6, 0LL, 0, 0);
  WlRemindersTerminate(4LL);
  if ( *((_DWORD *)this + 38) )
  {
    v2 = 0;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v8 = 91LL;
LABEL_68:
      WPP_SF_(*((_QWORD *)v7 + 2), v8, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids);
      goto LABEL_69;
    }
    goto LABEL_69;
  }
  if ( *(_QWORD *)(*((_QWORD *)this + 29) + 16LL) != 0x7FFFFFFFFFFFFFFFLL )
  {
    CUser::RegQueryDWORD(
      (HKEY *)this,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"LogonHoursAction",
      0,
      (BYTE *)this + 288);
    v9 = *((unsigned int *)this + 72);
    if ( !(_DWORD)v9 )
    {
      v2 = 0;
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v8 = 93LL;
        goto LABEL_68;
      }
      goto LABEL_69;
    }
    if ( (unsigned int)v9 > 3 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 94LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids, v9);
      }
      *((_DWORD *)this + 72) = 3;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    FileTime2 = *(FILETIME *)(*((_QWORD *)this + 29) + 16LL);
    if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) >= 0 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 95LL;
        goto LABEL_68;
      }
      goto LABEL_69;
    }
    v10 = *((_QWORD *)this + 29);
    v11 = *(_QWORD *)(v10 + 16) - *(_QWORD *)&SystemTimeAsFileTime;
    if ( v11 <= 1200000000 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v15 = 98LL;
        goto LABEL_47;
      }
    }
    else
    {
      v12 = 9000000000LL;
      if ( v11 <= 9000000000LL )
      {
        v12 = 600000000LL;
        *((_DWORD *)this + 73) = 1;
      }
      else
      {
        *((_DWORD *)this + 73) = 15;
      }
      DueTime.QuadPart = *(_QWORD *)(v10 + 16) - v12;
      if ( !*v3 )
      {
        v13 = TpAllocTimer(v3, CUser::LogonHoursWarningCallback, this, 0LL);
        if ( v13 < 0
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            96LL,
            &WPP_52be443ba267307eb979b704b39cddbd_Traceguids,
            (unsigned int)v13);
        }
      }
      if ( *v3 )
      {
        TpSetTimer(*v3, &DueTime, 0, 0);
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v15 = 97LL;
LABEL_47:
          WPP_SF_(*((_QWORD *)v14 + 2), v15, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids);
        }
      }
    }
    if ( *v5 || (v16 = TpAllocTimer((PTP_TIMER *)this + 35, CUser::LogonHoursActionCallback, this, 0LL), v16 >= 0) )
    {
      TpSetTimer(*v5, (PLARGE_INTEGER)(*((_QWORD *)this + 29) + 16LL), 0, 0);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 100LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids);
      }
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) < 0 )
      {
        v2 = 0;
        goto LABEL_69;
      }
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 101LL;
        goto LABEL_68;
      }
    }
    else
    {
      v17 = RtlNtStatusToDosError(v16);
      v2 = v17;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 99LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids, v17);
      }
    }
    goto LABEL_69;
  }
  v2 = 0;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v8 = 92LL;
    goto LABEL_68;
  }
LABEL_69:
  if ( v2 )
  {
    if ( *v3 )
      WaitForAndDeleteTimer(v3);
    if ( *v5 )
      WaitForAndDeleteTimer((char *)this + 280);
    if ( *((_DWORD *)this + 72) )
      CUser::LogonHoursTakeAction(this);
  }
  return v2;
}

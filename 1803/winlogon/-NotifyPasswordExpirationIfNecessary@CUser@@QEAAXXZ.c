/*
 * XREFs of ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14004511C
 * Callers:
 *     ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1400466D0 (-StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x1400133BC (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     WPP_SF_dd @ 0x140013D7C (WPP_SF_dd.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x14002BCCC (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x14002C6D8 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z @ 0x140042FD4 (-GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z.c)
 *     ?ShouldPasswordExpirationWarningBeDisplayed@CUser@@AEAAHQEAT_LARGE_INTEGER@@PEAK@Z @ 0x1400462F0 (-ShouldPasswordExpirationWarningBeDisplayed@CUser@@AEAAHQEAT_LARGE_INTEGER@@PEAK@Z.c)
 *     ?TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z @ 0x14004781C (-TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

void __fastcall CUser::NotifyPasswordExpirationIfNecessary(CUser *this)
{
  unsigned __int16 *v1; // r15
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // r14d
  const wchar_t *v6; // r9
  __int64 v7; // r8
  __int64 v8; // rdx
  int PwdResetInfo; // eax
  int v10; // r14d
  DWORD dwHighDateTime; // eax
  __int64 v12; // rcx
  unsigned int WinlogonDWORD; // eax
  unsigned int v14; // r12d
  CMachine *v15; // rcx
  int v16; // eax
  unsigned int v17; // r14d
  const wchar_t *v18; // r9
  __int64 v19; // r8
  __int64 v20; // rdx
  unsigned int v21; // [rsp+20h] [rbp-20h]
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v23; // [rsp+80h] [rbp+40h] BYREF
  int v24; // [rsp+88h] [rbp+48h] BYREF
  union _LARGE_INTEGER v25; // [rsp+90h] [rbp+50h] BYREF
  unsigned __int16 *v26; // [rsp+98h] [rbp+58h] BYREF

  v24 = 0;
  v1 = 0LL;
  v26 = 0LL;
  v3 = *((_QWORD *)this + 20);
  if ( !v3 )
    goto LABEL_17;
  v4 = LsaLookupUserAccountType(v3, &v24);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x42u,
        (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
        v4);
    }
    v6 = L"LsaLookupUserAccountTypeFailed";
LABEL_8:
    v7 = v5;
    v8 = 2LL;
LABEL_26:
    CUser::TracePwdExpiryNotfn(this, v8, v7, v6, v21);
    return;
  }
  if ( (unsigned int)(v24 - 4) <= 2 )
  {
    PwdResetInfo = CUser::GetPwdResetInfo(this, &SystemTimeAsFileTime, &v26);
    v5 = PwdResetInfo;
    if ( PwdResetInfo < 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x43u,
          (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
          PwdResetInfo);
      }
      v6 = L"GetPwdResetInfoFailed";
      goto LABEL_8;
    }
    v10 = 10;
    v1 = v26;
    v25.LowPart = SystemTimeAsFileTime.dwLowDateTime;
    dwHighDateTime = SystemTimeAsFileTime.dwHighDateTime;
  }
  else
  {
LABEL_17:
    v12 = *((_QWORD *)this + 29);
    v10 = 0;
    v25.LowPart = *(_DWORD *)(v12 + 48);
    dwHighDateTime = *(_DWORD *)(v12 + 52);
  }
  v25.HighPart = dwHighDateTime;
  if ( !CUser::ShouldPasswordExpirationWarningBeDisplayed(this, &v25, &v23) )
    return;
  WinlogonDWORD = CGlobalStore::RegQueryWinlogonDWORD(*((CGlobalStore **)this + 8), L"PasswordExpiryWarning", 5u);
  v14 = WinlogonDWORD;
  v15 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v21 = WinlogonDWORD;
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x44u,
      (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
      v23);
    v15 = WPP_GLOBAL_Control;
  }
  if ( v23 > v14 && v23 != -1 )
  {
    v7 = 0LL;
    v6 = L"NotWithinExpiryPeriod";
    v8 = 1LL;
    goto LABEL_26;
  }
  if ( v15 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 0x20) != 0 && *((_BYTE *)v15 + 25) >= 4u )
  {
    v21 = v14;
    WPP_SF_dd(*((_QWORD *)v15 + 2), 0x45u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids, v23);
  }
  WlRemindersTerminate(v10);
  v16 = WlRemindersDisplay(v10, (unsigned __int16 *)&v23, v1, 0);
  v17 = v16;
  if ( v16 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x46u,
        (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
        v16);
    }
    v18 = L"WlRemindersDisplayFailed";
    v19 = v17;
    v20 = 2LL;
  }
  else
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    if ( !RtlTimeToSecondsSince1980((PLARGE_INTEGER)&SystemTimeAsFileTime, (PULONG)this + 66) )
      *((_DWORD *)this + 66) = 0;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
  }
  CUser::TracePwdExpiryNotfn(this, v20, v19, v18, v21);
  if ( v1 )
    UHHeapFree(&v26);
}

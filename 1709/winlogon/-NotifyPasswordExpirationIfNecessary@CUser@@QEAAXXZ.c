/*
 * XREFs of ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14001B11C
 * Callers:
 *     ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14002E340 (-StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_.c)
 * Callees:
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x140012A5C (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x140014F44 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z @ 0x140018D5C (-GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z.c)
 *     ?TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z @ 0x14001B1E0 (-TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z.c)
 *     UHHeapFree @ 0x14002EB2C (UHHeapFree.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x14005CEA0 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     WPP_SF_DD @ 0x140062F90 (WPP_SF_DD.c)
 *     ?ShouldPasswordExpirationWarningBeDisplayed@CUser@@AEAAHQEAT_LARGE_INTEGER@@PEAK@Z @ 0x1400651DC (-ShouldPasswordExpirationWarningBeDisplayed@CUser@@AEAAHQEAT_LARGE_INTEGER@@PEAK@Z.c)
 */

void __fastcall CUser::NotifyPasswordExpirationIfNecessary(CUser *this)
{
  unsigned __int16 *v1; // r15
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // r14d
  int PwdResetInfo; // eax
  const wchar_t *v7; // r9
  __int64 v8; // r8
  __int64 v9; // rdx
  unsigned int v10; // r14d
  DWORD dwHighDateTime; // eax
  __int64 v12; // rcx
  unsigned int WinlogonDWORD; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // r12d
  CSession *v17; // rcx
  unsigned int v18; // eax
  unsigned int v19; // r14d
  const wchar_t *v20; // r9
  __int64 v21; // r8
  __int64 v22; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v24; // [rsp+80h] [rbp+40h] BYREF
  int v25; // [rsp+88h] [rbp+48h] BYREF
  union _LARGE_INTEGER v26; // [rsp+90h] [rbp+50h] BYREF
  unsigned __int16 *v27; // [rsp+98h] [rbp+58h] BYREF

  v25 = 0;
  v1 = 0LL;
  v27 = 0LL;
  v3 = *((_QWORD *)this + 20);
  if ( !v3 )
    goto LABEL_19;
  v4 = LsaLookupUserAccountType(v3, &v25);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        66LL,
        &WPP_9ef627bfa1073328771169e1341c0396_Traceguids,
        (unsigned int)v4);
    }
    v7 = L"LsaLookupUserAccountTypeFailed";
    goto LABEL_8;
  }
  if ( (unsigned int)(v25 - 4) <= 2 )
  {
    PwdResetInfo = CUser::GetPwdResetInfo(this, &SystemTimeAsFileTime, &v27);
    v5 = PwdResetInfo;
    if ( PwdResetInfo < 0 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          67LL,
          &WPP_9ef627bfa1073328771169e1341c0396_Traceguids,
          (unsigned int)PwdResetInfo);
      }
      v7 = L"GetPwdResetInfoFailed";
LABEL_8:
      v8 = v5;
      v9 = 2LL;
LABEL_9:
      CUser::TracePwdExpiryNotfn(this, v9, v8, v7);
      return;
    }
    v10 = 10;
    v1 = v27;
    v26.LowPart = SystemTimeAsFileTime.dwLowDateTime;
    dwHighDateTime = SystemTimeAsFileTime.dwHighDateTime;
  }
  else
  {
LABEL_19:
    v12 = *((_QWORD *)this + 29);
    v10 = 0;
    v26.LowPart = *(_DWORD *)(v12 + 48);
    dwHighDateTime = *(_DWORD *)(v12 + 52);
  }
  v26.HighPart = dwHighDateTime;
  if ( CUser::ShouldPasswordExpirationWarningBeDisplayed(this, &v26, &v24) )
  {
    WinlogonDWORD = CGlobalStore::RegQueryWinlogonDWORD(
                      *((CGlobalStore **)this + 8),
                      (const WCHAR *)L"PasswordExpiryWarning",
                      5u);
    v16 = WinlogonDWORD;
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        68LL,
        &WPP_9ef627bfa1073328771169e1341c0396_Traceguids,
        v24,
        WinlogonDWORD);
      v17 = WPP_GLOBAL_Control;
    }
    if ( v24 > v16 && v24 != -1 )
    {
      v8 = 0LL;
      v7 = L"NotWithinExpiryPeriod";
      v9 = 1LL;
      goto LABEL_9;
    }
    if ( v17 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v17 + 28) & 0x20) != 0 && *((_BYTE *)v17 + 25) >= 4u )
      WPP_SF_DD(*((_QWORD *)v17 + 2), 69LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids, v24, v16);
    WlRemindersTerminate(v10, v14, v15);
    v18 = WlRemindersDisplay(v10, &v24, v1, 0LL);
    v19 = v18;
    if ( v18 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 70LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids, v18);
      }
      v20 = L"WlRemindersDisplayFailed";
      v21 = v19;
      v22 = 2LL;
    }
    else
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      if ( !RtlTimeToSecondsSince1980((PLARGE_INTEGER)&SystemTimeAsFileTime, (PULONG)this + 66) )
        *((_DWORD *)this + 66) = 0;
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
    }
    CUser::TracePwdExpiryNotfn(this, v22, v21, v20);
    if ( v1 )
      UHHeapFree(&v27);
  }
}

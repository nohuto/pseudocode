/*
 * XREFs of ?TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z @ 0x14001B1E0
 * Callers:
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14001B11C (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     ?ShouldPasswordExpirationWarningBeDisplayed@CUser@@AEAAHQEAT_LARGE_INTEGER@@PEAK@Z @ 0x1400651DC (-ShouldPasswordExpirationWarningBeDisplayed@CUser@@AEAAHQEAT_LARGE_INTEGER@@PEAK@Z.c)
 * Callees:
 *     _TlgWrite @ 0x140007458 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1400074F4 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x14000A2AC (_TlgCreateWsz.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140019A20 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001D050 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

int __fastcall CUser::TracePwdExpiryNotfn(__int64 a1, unsigned int a2, int a3, const WCHAR *a4)
{
  int v5; // r14d
  ULONGLONG v8; // r10
  CSession **v9; // rax
  void *v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rax
  bool v13; // zf
  __int64 v14; // rax
  CUser *v15; // rcx
  DWORD LastError; // esi
  __int64 v17; // rax
  __int64 v18; // rax
  HKEY phkResult; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A0h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+70h] [rbp-90h] BYREF
  PVOID UserData; // [rsp+80h] [rbp-80h] BYREF
  int v25; // [rsp+88h] [rbp-78h]
  int v26; // [rsp+8Ch] [rbp-74h]
  void *v27; // [rsp+90h] [rbp-70h]
  int v28; // [rsp+98h] [rbp-68h]
  int v29; // [rsp+9Ch] [rbp-64h]
  _BYTE v30[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v31; // [rsp+B0h] [rbp-50h]
  __int64 v32; // [rsp+B8h] [rbp-48h]
  _BYTE v33[32]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 Data[28]; // [rsp+E0h] [rbp-20h] BYREF
  int v35; // [rsp+160h] [rbp+60h] BYREF

  v35 = a3;
  TokenHandle = 0LL;
  v5 = 0;
  phkResult = 0LL;
  GetLocalTime(&SystemTime);
  StringCchPrintfW(
    Data,
    0x19uLL,
    L"%02d::%02d::%02d, %04d/%02d/%02d",
    SystemTime.wHour,
    SystemTime.wMinute,
    SystemTime.wSecond,
    SystemTime.wYear,
    SystemTime.wMonth,
    SystemTime.wDay);
  if ( a2 - 1 > 1 )
  {
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1400815E7, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)v33);
  }
  else if ( hProvider > 5u
         && (qword_1400951D0 & 0x400000000000LL) != 0
         && (qword_1400951D8 & 0x400000000000LL) == qword_1400951D8 )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, a4);
    v32 = 4LL;
    v31 = &v35;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = EventInformation;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_140081610 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = v8;
    v25 = *(unsigned __int16 *)EventInformation;
    v27 = &unk_14008161B;
    v26 = 2;
    v28 = 44;
    v29 = 1;
    EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  LODWORD(v9) = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, &TokenHandle);
  if ( (_DWORD)v9 != -1073741700 )
  {
    if ( !TokenHandle )
      return (int)v9;
LABEL_10:
    LODWORD(v9) = RegCreateKeyW(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\Winlogon\\PasswordExpiryNotification",
                    &phkResult);
    if ( (_DWORD)v9 )
    {
LABEL_19:
      v15 = (CUser *)phkResult;
      if ( phkResult )
        LODWORD(v9) = RegCloseKey(phkResult);
      if ( v5 )
        LODWORD(v9) = CUser::StopImpersonating(v15);
      if ( TokenHandle )
        LODWORD(v9) = NtClose(TokenHandle);
      return (int)v9;
    }
    v11 = -1LL;
    if ( a2 )
    {
      if ( a2 != 2 )
        goto LABEL_18;
    }
    else
    {
      v17 = -1LL;
      do
        v13 = Data[++v17] == 0;
      while ( !v13 );
      RegSetValueExW(phkResult, L"ShownTime", 0, 1u, (const BYTE *)Data, 2 * v17 + 2);
      a4 = &pPassword;
      Data[0] = 0;
    }
    v12 = -1LL;
    do
      v13 = Data[++v12] == 0;
    while ( !v13 );
    RegSetValueExW(phkResult, L"NotShownErrorTime", 0, 1u, (const BYTE *)Data, 2 * v12 + 2);
    v14 = -1LL;
    do
      v13 = a4[++v14] == 0;
    while ( !v13 );
    LODWORD(v9) = RegSetValueExW(phkResult, L"NotShownErrorReason", 0, 1u, (const BYTE *)a4, 2 * v14 + 2);
LABEL_18:
    if ( a2 <= 1 )
    {
      v18 = -1LL;
      do
        v13 = Data[++v18] == 0;
      while ( !v13 );
      RegSetValueExW(phkResult, L"NotShownTime", 0, 1u, (const BYTE *)Data, 2 * v18 + 2);
      do
        v13 = a4[++v11] == 0;
      while ( !v13 );
      LODWORD(v9) = RegSetValueExW(phkResult, L"NotShownReason", 0, 1u, (const BYTE *)a4, 2 * v11 + 2);
    }
    goto LABEL_19;
  }
  v10 = *(void **)(a1 + 136);
  if ( v10 )
  {
    if ( ImpersonateLoggedOnUser(v10) )
      goto LABEL_9;
    LastError = GetLastError();
    v9 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LODWORD(v9) = WPP_SF_D(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      21LL,
                      &WPP_9ef627bfa1073328771169e1341c0396_Traceguids,
                      LastError);
    }
    if ( !LastError )
    {
LABEL_9:
      v5 = 1;
      goto LABEL_10;
    }
  }
  return (int)v9;
}

/*
 * XREFs of ?TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z @ 0x140047E64
 * Callers:
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x140047D34 (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     ?ShouldPasswordExpirationWarningBeDisplayed@CUser@@AEAAHQEAT_LARGE_INTEGER@@PEAK@Z @ 0x140048D24 (-ShouldPasswordExpirationWarningBeDisplayed@CUser@@AEAAHQEAT_LARGE_INTEGER@@PEAK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001B350 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140022C4C (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     _TlgCreateWsz @ 0x140049780 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     _TlgWrite @ 0x140061684 (_TlgWrite.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 */

int __fastcall CUser::TracePwdExpiryNotfn(__int64 a1, unsigned int a2, int a3, const WCHAR *a4)
{
  int v5; // r14d
  CMachine **v8; // rax
  void *v9; // rcx
  __int64 v10; // rbx
  CUser *v11; // rcx
  DWORD LastError; // ebx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  HKEY phkResult; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A0h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+68h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v23; // [rsp+A0h] [rbp-60h]
  __int64 v24; // [rsp+A8h] [rbp-58h]
  _BYTE v25[16]; // [rsp+B0h] [rbp-50h] BYREF
  int *v26; // [rsp+C0h] [rbp-40h]
  __int64 v27; // [rsp+C8h] [rbp-38h]
  unsigned __int16 Data[28]; // [rsp+D0h] [rbp-30h] BYREF
  int v29; // [rsp+160h] [rbp+60h] BYREF

  v29 = a3;
  TokenHandle = 0LL;
  v5 = 0;
  phkResult = 0LL;
  GetLocalTime(&SystemTime);
  StringCchPrintfW(
    Data,
    25LL,
    L"%02d::%02d::%02d, %04d/%02d/%02d",
    SystemTime.wHour,
    SystemTime.wMinute,
    SystemTime.wSecond,
    SystemTime.wYear,
    SystemTime.wMonth,
    SystemTime.wDay);
  if ( a2 - 1 <= 1 )
  {
    if ( hProvider > 5u
      && (qword_1400BC710 & 0x400000000000LL) != 0
      && (qword_1400BC718 & 0x400000000000LL) == qword_1400BC718 )
    {
      v20 = 0x1000000LL;
      v23 = &v20;
      v24 = 8LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, a4);
      v27 = 4LL;
      v26 = &v29;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1400A4B45, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( !a2
         && hProvider > 5u
         && (qword_1400BC710 & 0x400000000000LL) != 0
         && (qword_1400BC718 & 0x400000000000LL) == qword_1400BC718 )
  {
    v20 = 0x1000000LL;
    v23 = &v20;
    v24 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1400A4B0C, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  LODWORD(v8) = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, &TokenHandle);
  if ( (_DWORD)v8 != -1073741700 )
  {
    if ( !TokenHandle )
      return (int)v8;
LABEL_7:
    LODWORD(v8) = RegCreateKeyW(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\Winlogon\\PasswordExpiryNotification",
                    &phkResult);
    if ( (_DWORD)v8 )
    {
LABEL_11:
      v11 = (CUser *)phkResult;
      if ( phkResult )
        LODWORD(v8) = RegCloseKey(phkResult);
      if ( v5 )
        LODWORD(v8) = CUser::StopImpersonating(v11);
      if ( TokenHandle )
        LODWORD(v8) = NtClose(TokenHandle);
      return (int)v8;
    }
    v10 = -1LL;
    if ( a2 )
    {
      if ( a2 != 2 )
        goto LABEL_10;
    }
    else
    {
      v13 = -1LL;
      do
        ++v13;
      while ( Data[v13] );
      RegSetValueExW(phkResult, L"ShownTime", 0, 1u, (const BYTE *)Data, 2 * v13 + 2);
      a4 = &pPassword;
      Data[0] = 0;
    }
    v14 = -1LL;
    do
      ++v14;
    while ( Data[v14] );
    RegSetValueExW(phkResult, L"NotShownErrorTime", 0, 1u, (const BYTE *)Data, 2 * v14 + 2);
    v15 = -1LL;
    do
      ++v15;
    while ( a4[v15] );
    LODWORD(v8) = RegSetValueExW(phkResult, L"NotShownErrorReason", 0, 1u, (const BYTE *)a4, 2 * v15 + 2);
LABEL_10:
    if ( a2 <= 1 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( Data[v16] );
      RegSetValueExW(phkResult, L"NotShownTime", 0, 1u, (const BYTE *)Data, 2 * v16 + 2);
      do
        ++v10;
      while ( a4[v10] );
      LODWORD(v8) = RegSetValueExW(phkResult, L"NotShownReason", 0, 1u, (const BYTE *)a4, 2 * v10 + 2);
    }
    goto LABEL_11;
  }
  v9 = *(void **)(a1 + 136);
  if ( v9 )
  {
    if ( ImpersonateLoggedOnUser(v9) )
      goto LABEL_6;
    LastError = GetLastError();
    v8 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LODWORD(v8) = WPP_SF_d(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      24LL,
                      &WPP_52be443ba267307eb979b704b39cddbd_Traceguids,
                      LastError);
    }
    if ( !LastError )
    {
LABEL_6:
      v5 = 1;
      goto LABEL_7;
    }
  }
  return (int)v8;
}

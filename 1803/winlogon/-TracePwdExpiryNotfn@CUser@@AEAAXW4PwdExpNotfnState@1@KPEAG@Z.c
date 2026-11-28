/*
 * XREFs of ?TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z @ 0x14004781C
 * Callers:
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14004511C (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     ?ShouldPasswordExpirationWarningBeDisplayed@CUser@@AEAAHQEAT_LARGE_INTEGER@@PEAK@Z @ 0x1400462F0 (-ShouldPasswordExpirationWarningBeDisplayed@CUser@@AEAAHQEAT_LARGE_INTEGER@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x14000C588 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x14000C644 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140043590 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x1400472FC (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140057D40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

NTSTATUS __fastcall CUser::TracePwdExpiryNotfn(CUser *a1, unsigned int a2, int a3, const WCHAR *a4)
{
  int v5; // r14d
  NTSTATUS result; // eax
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  CUser *v14; // rcx
  HKEY phkResult; // [rsp+50h] [rbp-79h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp-71h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+60h] [rbp-69h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp-59h] BYREF
  _BYTE v19[16]; // [rsp+90h] [rbp-39h] BYREF
  int *v20; // [rsp+A0h] [rbp-29h]
  __int64 v21; // [rsp+A8h] [rbp-21h]
  unsigned __int16 Data[28]; // [rsp+B0h] [rbp-19h] BYREF
  int v23; // [rsp+140h] [rbp+77h] BYREF

  v23 = a3;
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
  if ( a2 - 1 <= 1 )
  {
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, a4);
      v20 = &v23;
      v21 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_14007689C, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_140076873, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  result = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, &TokenHandle);
  if ( result == -1073741700 )
  {
    if ( !*((_QWORD *)a1 + 17) )
      return result;
    result = CUser::ImpersonateUser(a1, 0);
    if ( result )
      return result;
    v5 = 1;
  }
  else if ( !TokenHandle )
  {
    return result;
  }
  result = RegCreateKeyW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\Winlogon\\PasswordExpiryNotification",
             &phkResult);
  if ( !result )
  {
    v9 = -1LL;
    if ( a2 )
    {
      if ( a2 != 2 )
        goto LABEL_24;
    }
    else
    {
      v10 = -1LL;
      do
        ++v10;
      while ( Data[v10] );
      RegSetValueExW(phkResult, L"ShownTime", 0, 1u, (const BYTE *)Data, 2 * v10 + 2);
      a4 = &pPassword;
      Data[0] = 0;
    }
    v11 = -1LL;
    do
      ++v11;
    while ( Data[v11] );
    RegSetValueExW(phkResult, L"NotShownErrorTime", 0, 1u, (const BYTE *)Data, 2 * v11 + 2);
    v12 = -1LL;
    do
      ++v12;
    while ( a4[v12] );
    result = RegSetValueExW(phkResult, L"NotShownErrorReason", 0, 1u, (const BYTE *)a4, 2 * v12 + 2);
LABEL_24:
    if ( a2 <= 1 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( Data[v13] );
      RegSetValueExW(phkResult, L"NotShownTime", 0, 1u, (const BYTE *)Data, 2 * v13 + 2);
      do
        ++v9;
      while ( a4[v9] );
      result = RegSetValueExW(phkResult, L"NotShownReason", 0, 1u, (const BYTE *)a4, 2 * v9 + 2);
    }
  }
  v14 = (CUser *)phkResult;
  if ( phkResult )
    result = RegCloseKey(phkResult);
  if ( v5 )
    result = CUser::StopImpersonating(v14);
  if ( TokenHandle )
    return NtClose(TokenHandle);
  return result;
}

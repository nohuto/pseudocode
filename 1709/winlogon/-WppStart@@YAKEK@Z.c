/*
 * XREFs of ?WppStart@@YAKEK@Z @ 0x14002D614
 * Callers:
 *     WinMain @ 0x140020900 (WinMain.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140029720 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WlpPeriodicBreak@@YAXPEAXE@Z @ 0x140050EE0 (-WlpPeriodicBreak@@YAXPEAXE@Z.c)
 * Callees:
 *     ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ @ 0x140001FA8 (-Free@-$CAutoPtr@PEAG$1-DeleteSidString@@YAXPEAG@Z@@AEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1400081D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 *     ?WppGrowBuf@@YAKPEAPEAXK@Z @ 0x140050FE0 (-WppGrowBuf@@YAKPEAPEAXK@Z.c)
 *     WppQueryLogger @ 0x140051050 (WppQueryLogger.c)
 *     StringCchLengthW @ 0x1400690FC (StringCchLengthW.c)
 */

__int64 __fastcall WppStart(char a1, int a2)
{
  PEVENT_TRACE_PROPERTIES v4; // rbx
  unsigned __int32 v5; // edi
  int v6; // eax
  char v7; // r14
  __int64 Logger; // rax
  ULONG64 v9; // rcx
  size_t v10; // r13
  unsigned int v11; // eax
  size_t v12; // r15
  TRACEHANDLE v13; // rdi
  bool v15; // [rsp+40h] [rbp-A8h]
  char v16; // [rsp+41h] [rbp-A7h]
  _WORD SystemInformation[2]; // [rsp+48h] [rbp-A0h] BYREF
  BYTE Data[4]; // [rsp+4Ch] [rbp-9Ch] BYREF
  PEVENT_TRACE_PROPERTIES Properties; // [rsp+50h] [rbp-98h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-90h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-88h] BYREF
  size_t v22; // [rsp+68h] [rbp-80h] BYREF
  size_t pcchLength; // [rsp+70h] [rbp-78h] BYREF
  DWORD Type; // [rsp+78h] [rbp-70h] BYREF
  __int64 v25; // [rsp+80h] [rbp-68h]
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+88h] [rbp-60h] BYREF

  v4 = 0LL;
  Properties = 0LL;
  v16 = 0;
  v15 = 0;
  *(_DWORD *)Data = 0;
  pcchLength = 259LL;
  v22 = 0LL;
  memset_0(&EnableParameters, 0, sizeof(EnableParameters));
  SystemInformation[0] = 0;
  NtQuerySystemInformation(SystemKernelDebuggerInformation, SystemInformation, 2u, 0LL);
  if ( LOBYTE(SystemInformation[0]) || (v4 = Properties, NtCurrentPeb()->BeingDebugged) )
    v16 = 1;
  v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\Winlogon", 0, 0x20019u, &hKey);
  if ( !v5 )
  {
    cbData = 4;
    v5 = RegQueryValueExW(hKey, L"TracingControlLevel", 0LL, &Type, Data, &cbData);
    RegCloseKey(hKey);
    v15 = v5 == 0;
  }
  if ( !a1 )
  {
    if ( s_WppManualOverride )
      goto LABEL_19;
    if ( !v15 )
      goto LABEL_38;
    v6 = *(_DWORD *)Data;
    if ( *(_DWORD *)Data == *(_DWORD *)&s_WppControlLevel )
      goto LABEL_38;
LABEL_18:
    *(_DWORD *)&s_WppControlLevel = v6;
    goto LABEL_19;
  }
  if ( s_WppManualOverride )
  {
LABEL_19:
    v7 = 1;
    goto LABEL_20;
  }
  if ( v15 )
  {
    v6 = *(_DWORD *)Data;
    goto LABEL_18;
  }
  if ( a2 )
  {
    *(_DWORD *)&s_WppControlLevel = a2;
    goto LABEL_19;
  }
  if ( !v16 )
    goto LABEL_38;
  *(_DWORD *)&s_WppControlLevel = 4;
  v7 = 0;
LABEL_20:
  Logger = WppQueryLogger();
  v9 = s_WppLogger;
  if ( !s_WppLogger )
    v9 = Logger;
  s_WppLogger = v9;
  if ( StringCchLengthW(s_WppLogFileName, 0xEuLL, &pcchLength) >= 0
    && StringCchLengthW(s_WppLogSessionName, 0xAuLL, &v22) >= 0 )
  {
    v10 = v22;
    v11 = 2 * v22 + 122;
    v25 = v11;
    v12 = pcchLength;
    v5 = WppGrowBuf((void **)&Properties, v11 + 2 * (pcchLength + 1));
    v4 = Properties;
    if ( !v5 )
    {
      memset_0(Properties, 0, sizeof(_EVENT_TRACE_PROPERTIES));
      v4->Wnode.BufferSize = 2 * (v12 + v10) + 124;
      v4->Wnode.Flags = 0x20000;
      v4->Wnode.ClientContext = 2;
      v4->BufferSize = 3;
      v4->MinimumBuffers = 10;
      v4->LogFileMode = 268435458;
      if ( !s_WppLogger )
      {
        v4->MaximumFileSize = 5;
        v4->LogFileNameOffset = 120;
        StringCchCopyW((unsigned __int16 *)&v4[1], v12 + 1, (size_t *)s_WppLogFileName);
      }
      v4->LoggerNameOffset = 2 * v12 + 122;
      StringCchCopyW(
        (unsigned __int16 *)((char *)v4 + (unsigned int)(2 * v12 + 122)),
        v10 + 1,
        (size_t *)s_WppLogSessionName);
      if ( v7 && v16 )
      {
        v4->LogFileMode |= 0x80000u;
        v4->FlushTimer = 5;
      }
      v13 = s_WppLogger;
      if ( s_WppLogger )
      {
        ControlTraceW(s_WppLogger, (LPCWSTR)s_WppLogSessionName, v4, 2u);
      }
      else
      {
        if ( !*(_DWORD *)&s_WppControlLevel )
          goto LABEL_35;
        MoveFileExW((LPCWSTR)s_WppLogFileName, s_WppBackupFileName, 1u);
        StartTraceW(&s_WppLogger, (LPCWSTR)s_WppLogSessionName, v4);
      }
      v13 = s_WppLogger;
LABEL_35:
      if ( v13 )
      {
        memset_0(&EnableParameters, 0, sizeof(EnableParameters));
        EnableParameters.Version = 1;
        EnableTraceEx2(v13, &ProviderId, 1u, s_WppControlLevel, 0xFFFFFFFFuLL, 0LL, 0, &EnableParameters);
        memset_0(&EnableParameters, 0, sizeof(EnableParameters));
        EnableParameters.Version = 1;
        EnableTraceEx2(s_WppLogger, &stru_140081DB0, 1u, s_WppControlLevel, 0xFFFFFFFFuLL, 0LL, 0, &EnableParameters);
        memset_0(&EnableParameters, 0, sizeof(EnableParameters));
        EnableParameters.Version = 1;
        EnableTraceEx2(s_WppLogger, &stru_140081DC0, 1u, s_WppControlLevel, 0xFFFFFFFFuLL, 0LL, 0, &EnableParameters);
        memset_0(&EnableParameters, 0, sizeof(EnableParameters));
        EnableParameters.Version = 1;
        EnableTraceEx2(s_WppLogger, &stru_140081DA0, 1u, s_WppControlLevel, 0xFFFFFFFFuLL, 0LL, 0, &EnableParameters);
        v5 = 0;
      }
      else
      {
        v5 = 13;
      }
    }
  }
LABEL_38:
  if ( v4 )
    LocalFree(v4);
  return v5;
}

/*
 * XREFs of ?WppStart@@YAKEK@Z @ 0x140011FF4
 * Callers:
 *     ?WlpPeriodicBreak@@YAXPEAXE@Z @ 0x140011DE0 (-WlpPeriodicBreak@@YAXPEAXE@Z.c)
 *     WinMain @ 0x14004CB68 (WinMain.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140053610 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x14000AA38 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ @ 0x140011EE0 (-Free@-$CAutoPtr@PEAG$1-DeleteSidString@@YAXPEAG@Z@@AEAAXXZ.c)
 *     ?WppGrowBuf@@YAKPEAPEAXK@Z @ 0x140011F04 (-WppGrowBuf@@YAKPEAPEAXK@Z.c)
 *     WppQueryLogger @ 0x140011F78 (WppQueryLogger.c)
 *     StringCchLengthW @ 0x140054718 (StringCchLengthW.c)
 */

__int64 __fastcall WppStart(char a1, int a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  char v6; // si
  ULONG64 Logger; // rax
  ULONG64 v8; // rcx
  size_t v9; // r15
  size_t v10; // r14
  PEVENT_TRACE_PROPERTIES v11; // rbx
  TRACEHANDLE v12; // rsi
  bool v14; // [rsp+40h] [rbp-98h]
  char v15; // [rsp+41h] [rbp-97h]
  _WORD SystemInformation[2]; // [rsp+48h] [rbp-90h] BYREF
  BYTE Data[4]; // [rsp+4Ch] [rbp-8Ch] BYREF
  PEVENT_TRACE_PROPERTIES Properties; // [rsp+50h] [rbp-88h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-80h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-78h] BYREF
  size_t v21; // [rsp+68h] [rbp-70h] BYREF
  size_t pcchLength; // [rsp+70h] [rbp-68h] BYREF
  DWORD Type; // [rsp+78h] [rbp-60h] BYREF
  __int64 v24; // [rsp+80h] [rbp-58h]
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+88h] [rbp-50h] BYREF

  Properties = 0LL;
  v15 = 0;
  v14 = 0;
  *(_DWORD *)Data = 0;
  pcchLength = 259LL;
  v21 = 0LL;
  memset_0(&EnableParameters, 0, sizeof(EnableParameters));
  SystemInformation[0] = 0;
  NtQuerySystemInformation(SystemKernelDebuggerInformation, SystemInformation, 2u, 0LL);
  if ( LOBYTE(SystemInformation[0]) || NtCurrentPeb()->BeingDebugged )
    v15 = 1;
  v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\Winlogon", 0, 0x20019u, &hKey);
  if ( !v4 )
  {
    cbData = 4;
    v4 = RegQueryValueExW(hKey, L"TracingControlLevel", 0LL, &Type, Data, &cbData);
    RegCloseKey(hKey);
    v14 = v4 == 0;
  }
  if ( !a1 )
  {
    if ( !s_WppManualOverride )
    {
      if ( !v14 )
        goto LABEL_37;
      v5 = *(_DWORD *)Data;
      if ( *(_DWORD *)Data == *(_DWORD *)&s_WppControlLevel )
        goto LABEL_37;
      goto LABEL_17;
    }
LABEL_18:
    v6 = 1;
    goto LABEL_19;
  }
  if ( s_WppManualOverride )
    goto LABEL_18;
  if ( v14 )
  {
    v5 = *(_DWORD *)Data;
LABEL_17:
    *(_DWORD *)&s_WppControlLevel = v5;
    goto LABEL_18;
  }
  if ( a2 )
  {
    *(_DWORD *)&s_WppControlLevel = a2;
    goto LABEL_18;
  }
  if ( !v15 )
    goto LABEL_37;
  *(_DWORD *)&s_WppControlLevel = 4;
  v6 = 0;
LABEL_19:
  Logger = WppQueryLogger();
  v8 = s_WppLogger;
  if ( !s_WppLogger )
    v8 = Logger;
  s_WppLogger = v8;
  if ( StringCchLengthW(s_WppLogFileName, 0xEuLL, &pcchLength) >= 0
    && StringCchLengthW((STRSAFE_PCNZWCH)s_WppLogSessionName, 0xAuLL, &v21) >= 0 )
  {
    v9 = v21;
    v24 = (unsigned int)(2 * v21 + 122);
    v10 = pcchLength;
    v4 = WppGrowBuf((void **)&Properties, (int)v24 + 2 * ((int)pcchLength + 1));
    if ( !v4 )
    {
      v11 = Properties;
      memset_0(Properties, 0, sizeof(_EVENT_TRACE_PROPERTIES));
      v11->Wnode.BufferSize = 2 * (v9 + v10) + 124;
      v11->Wnode.Flags = 0x20000;
      v11->Wnode.ClientContext = 2;
      v11->BufferSize = 3;
      v11->MinimumBuffers = 10;
      v11->LogFileMode = 268435458;
      if ( !s_WppLogger )
      {
        v11->MaximumFileSize = 5;
        v11->LogFileNameOffset = 120;
        StringCchCopyW((unsigned __int16 *)&v11[1], v10 + 1, (size_t *)s_WppLogFileName);
      }
      v11->LoggerNameOffset = 2 * v10 + 122;
      StringCchCopyW(
        (unsigned __int16 *)((char *)v11 + (unsigned int)(2 * v10 + 122)),
        v9 + 1,
        (size_t *)s_WppLogSessionName);
      if ( v6 && v15 )
      {
        v11->LogFileMode |= 0x80000u;
        v11->FlushTimer = 5;
      }
      v12 = s_WppLogger;
      if ( s_WppLogger )
      {
        ControlTraceW(s_WppLogger, s_WppLogSessionName, v11, 2u);
      }
      else
      {
        if ( !*(_DWORD *)&s_WppControlLevel )
          goto LABEL_34;
        MoveFileExW((LPCWSTR)s_WppLogFileName, s_WppBackupFileName, 1u);
        StartTraceW(&s_WppLogger, s_WppLogSessionName, v11);
      }
      v12 = s_WppLogger;
LABEL_34:
      if ( v12 )
      {
        memset_0(&EnableParameters, 0, sizeof(EnableParameters));
        EnableParameters.Version = 1;
        EnableTraceEx2(v12, &ProviderId, 1u, s_WppControlLevel, 0xFFFFFFFFuLL, 0LL, 0, &EnableParameters);
        memset_0(&EnableParameters, 0, sizeof(EnableParameters));
        EnableParameters.Version = 1;
        EnableTraceEx2(s_WppLogger, &stru_140079040, 1u, s_WppControlLevel, 0xFFFFFFFFuLL, 0LL, 0, &EnableParameters);
        memset_0(&EnableParameters, 0, sizeof(EnableParameters));
        EnableParameters.Version = 1;
        EnableTraceEx2(s_WppLogger, &stru_140079050, 1u, s_WppControlLevel, 0xFFFFFFFFuLL, 0LL, 0, &EnableParameters);
        memset_0(&EnableParameters, 0, sizeof(EnableParameters));
        EnableParameters.Version = 1;
        EnableTraceEx2(s_WppLogger, &stru_140079030, 1u, s_WppControlLevel, 0xFFFFFFFFuLL, 0LL, 0, &EnableParameters);
        v4 = 0;
      }
      else
      {
        v4 = 13;
      }
    }
  }
LABEL_37:
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free((void **)&Properties);
  return v4;
}

/*
 * XREFs of sub_14002ECE4 @ 0x14002ECE4
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 *     sub_140023AF0 @ 0x140023AF0 (sub_140023AF0.c)
 *     sub_140057080 @ 0x140057080 (sub_140057080.c)
 * Callees:
 *     sub_140009B40 @ 0x140009B40 (sub_140009B40.c)
 *     sub_14002B870 @ 0x14002B870 (sub_14002B870.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140057018 @ 0x140057018 (sub_140057018.c)
 *     sub_140057188 @ 0x140057188 (sub_140057188.c)
 *     sub_140057200 @ 0x140057200 (sub_140057200.c)
 */

__int64 __fastcall sub_14002ECE4(char a1, int a2)
{
  PEVENT_TRACE_PROPERTIES v4; // rbx
  unsigned __int32 v5; // edi
  char v6; // r14
  int v7; // eax
  __int64 v8; // rax
  ULONG64 v9; // rcx
  __int64 v10; // r13
  __int64 v11; // r15
  TRACEHANDLE v12; // rdi
  bool v14; // [rsp+40h] [rbp-A8h]
  char v15; // [rsp+41h] [rbp-A7h]
  _WORD SystemInformation[2]; // [rsp+48h] [rbp-A0h] BYREF
  BYTE Data[4]; // [rsp+4Ch] [rbp-9Ch] BYREF
  PEVENT_TRACE_PROPERTIES Properties; // [rsp+50h] [rbp-98h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-90h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-88h] BYREF
  __int64 v21; // [rsp+68h] [rbp-80h] BYREF
  __int64 v22; // [rsp+70h] [rbp-78h] BYREF
  DWORD Type; // [rsp+78h] [rbp-70h] BYREF
  __int64 v24; // [rsp+80h] [rbp-68h]
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+88h] [rbp-60h] BYREF

  v4 = 0LL;
  Properties = 0LL;
  v15 = 0;
  v14 = 0;
  *(_DWORD *)Data = 0;
  v22 = 259LL;
  v21 = 0LL;
  memset(&EnableParameters, 0, sizeof(EnableParameters));
  SystemInformation[0] = 0;
  NtQuerySystemInformation(SystemKernelDebuggerInformation, SystemInformation, 2u, 0LL);
  if ( LOBYTE(SystemInformation[0]) || (v4 = Properties, NtCurrentPeb()->BeingDebugged) )
    v15 = 1;
  v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\Winlogon", 0, 0x20019u, &hKey);
  if ( !v5 )
  {
    cbData = 4;
    v5 = RegQueryValueExW(hKey, L"TracingControlLevel", 0LL, &Type, Data, &cbData);
    RegCloseKey(hKey);
    v14 = v5 == 0;
  }
  if ( !a1 )
  {
    if ( dword_1400AB2E0 )
      goto LABEL_18;
    if ( !v14 )
      goto LABEL_37;
    v7 = *(_DWORD *)Data;
    if ( *(_DWORD *)Data == *(_DWORD *)&Level )
      goto LABEL_37;
LABEL_17:
    *(_DWORD *)&Level = v7;
    goto LABEL_18;
  }
  if ( dword_1400AB2E0 )
  {
LABEL_18:
    v6 = 1;
    goto LABEL_19;
  }
  if ( v14 )
  {
    v7 = *(_DWORD *)Data;
    goto LABEL_17;
  }
  if ( a2 )
  {
    *(_DWORD *)&Level = a2;
    goto LABEL_18;
  }
  if ( !v15 )
    goto LABEL_37;
  *(_DWORD *)&Level = 4;
  v6 = 0;
LABEL_19:
  v8 = sub_140057200();
  v9 = TraceHandle;
  if ( !TraceHandle )
    v9 = v8;
  TraceHandle = v9;
  if ( (int)sub_140057018(ExistingFileName, 14LL, &v22) >= 0 && (int)sub_140057018(InstanceName, 10LL, &v21) >= 0 )
  {
    v10 = v21;
    v24 = (unsigned int)(2 * v21 + 122);
    v11 = v22;
    v5 = sub_140057188(&Properties, (unsigned int)(v24 + 2 * (v22 + 1)));
    v4 = Properties;
    if ( !v5 )
    {
      memset(Properties, 0, sizeof(_EVENT_TRACE_PROPERTIES));
      v4->Wnode.BufferSize = 2 * (v11 + v10) + 124;
      v4->Wnode.Flags = 0x20000;
      v4->Wnode.ClientContext = 2;
      v4->BufferSize = 3;
      v4->MinimumBuffers = 10;
      v4->LogFileMode = 268435458;
      if ( !TraceHandle )
      {
        v4->MaximumFileSize = 5;
        v4->LogFileNameOffset = 120;
        sub_14002B870(&v4[1], v11 + 1, (__int64)ExistingFileName);
      }
      v4->LoggerNameOffset = 2 * v11 + 122;
      sub_14002B870(
        (PEVENT_TRACE_PROPERTIES)((char *)v4 + (unsigned int)(2 * v11 + 122)),
        v10 + 1,
        (__int64)InstanceName);
      if ( v6 && v15 )
      {
        v4->LogFileMode |= 0x80000u;
        v4->FlushTimer = 5;
      }
      v12 = TraceHandle;
      if ( TraceHandle )
      {
        ControlTraceW(TraceHandle, InstanceName, v4, 2u);
      }
      else
      {
        if ( !*(_DWORD *)&Level )
          goto LABEL_34;
        MoveFileExW(ExistingFileName, NewFileName, 1u);
        StartTraceW(&TraceHandle, InstanceName, v4);
      }
      v12 = TraceHandle;
LABEL_34:
      if ( v12 )
      {
        memset(&EnableParameters, 0, sizeof(EnableParameters));
        EnableParameters.Version = 1;
        EnableTraceEx2(v12, &ProviderId, 1u, Level, 0xFFFFFFFFuLL, 0LL, 0, &EnableParameters);
        memset(&EnableParameters, 0, sizeof(EnableParameters));
        EnableParameters.Version = 1;
        EnableTraceEx2(TraceHandle, &stru_140091640, 1u, Level, 0xFFFFFFFFuLL, 0LL, 0, &EnableParameters);
        memset(&EnableParameters, 0, sizeof(EnableParameters));
        EnableParameters.Version = 1;
        EnableTraceEx2(TraceHandle, &stru_140091650, 1u, Level, 0xFFFFFFFFuLL, 0LL, 0, &EnableParameters);
        memset(&EnableParameters, 0, sizeof(EnableParameters));
        EnableParameters.Version = 1;
        EnableTraceEx2(TraceHandle, &stru_140091630, 1u, Level, 0xFFFFFFFFuLL, 0LL, 0, &EnableParameters);
        v5 = 0;
      }
      else
      {
        v5 = 13;
      }
    }
  }
LABEL_37:
  if ( v4 )
    LocalFree(v4);
  return v5;
}

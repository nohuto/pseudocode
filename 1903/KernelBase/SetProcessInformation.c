/*
 * XREFs of SetProcessInformation @ 0x180071BB0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

BOOL __cdecl SetProcessInformation(
        HANDLE hProcess,
        PROCESS_INFORMATION_CLASS ProcessInformationClass,
        LPVOID ProcessInformation,
        DWORD ProcessInformationSize)
{
  _TELEMETRY_COVERAGE_POINT *v4; // rbx
  __int32 v6; // edx
  __int32 v7; // edx
  __int32 v8; // edx
  __int32 v9; // edx
  ULONG v10; // edi
  unsigned int v11; // eax
  int v12; // ebx
  PROCESSINFOCLASS v14; // edx
  unsigned __int64 v15; // rax
  char *v16; // r8
  int v17; // edx
  char v18; // al
  int v19; // ecx
  __int64 v20; // [rsp+20h] [rbp-30h] BYREF
  _DWORD ProcessInformationa[4]; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v22[2]; // [rsp+38h] [rbp-18h] BYREF

  v4 = (_TELEMETRY_COVERAGE_POINT *)ProcessInformation;
  if ( ProcessInformationClass == ProcessMemoryPriority )
  {
    v14 = ProcessPagePriority;
    v10 = ProcessInformationSize;
    goto LABEL_15;
  }
  v6 = ProcessInformationClass - 1;
  if ( !v6 )
  {
    v14 = ProcessMemoryExhaustion;
    v10 = 16;
    if ( ProcessInformationSize == 16 && *(_WORD *)ProcessInformation == 1 && !*((_DWORD *)ProcessInformation + 1) )
    {
      v15 = *((_QWORD *)ProcessInformation + 1);
      if ( v15 <= 1 )
      {
        v22[0] = 1LL;
        v4 = (_TELEMETRY_COVERAGE_POINT *)v22;
        v22[1] = v15;
        goto LABEL_15;
      }
    }
    goto LABEL_33;
  }
  v7 = v6 - 2;
  if ( !v7 )
  {
    if ( !ProcessInformationSize && !ProcessInformation )
    {
      v14 = ProcessInPrivate;
      v10 = 0;
      v4 = 0LL;
      goto LABEL_15;
    }
    goto LABEL_33;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( ProcessInformation )
    {
      v10 = 12;
      if ( ProcessInformationSize == 12 )
      {
        v14 = ProcessPowerThrottlingState;
        ProcessInformationa[0] = *(_DWORD *)ProcessInformation;
        v4 = (_TELEMETRY_COVERAGE_POINT *)ProcessInformationa;
        ProcessInformationa[1] = *((_DWORD *)ProcessInformation + 1);
        ProcessInformationa[2] = *((_DWORD *)ProcessInformation + 2);
        goto LABEL_15;
      }
      goto LABEL_34;
    }
    goto LABEL_33;
  }
  v9 = v8 - 2;
  if ( v9 )
  {
    if ( v9 == 2 && ProcessInformation )
    {
      v10 = 8;
      if ( ProcessInformationSize != 8 )
        goto LABEL_34;
      if ( (*(_DWORD *)ProcessInformation & 0xFFFFFFFE) == 0 )
      {
        v14 = ProcessLeapSecondInformation;
        v20 = *(unsigned int *)ProcessInformation;
        v4 = (_TELEMETRY_COVERAGE_POINT *)&v20;
        goto LABEL_15;
      }
    }
LABEL_33:
    v12 = -1073741811;
LABEL_35:
    BaseSetLastNTError(v12);
    return v12 >= 0;
  }
  if ( !ProcessInformation )
    goto LABEL_33;
  v10 = 24;
  if ( ProcessInformationSize != 24 )
  {
LABEL_34:
    v12 = -1073741820;
    goto LABEL_35;
  }
  v11 = *((_DWORD *)ProcessInformation + 3);
  if ( v11 < 0xFFFFFF00 )
  {
    if ( v11 >= MEMORY[0x7FFE037C] )
      goto LABEL_10;
    if ( !*((_DWORD *)ProcessInformation + 2) )
    {
      v16 = *(char **)ProcessInformation;
      v17 = -2128831035;
      v18 = *v16;
      if ( !*v16 )
        goto LABEL_40;
      v19 = 1;
      do
      {
        ++v16;
        v17 = v18 + 16777619 * v17;
        v18 = *v16;
      }
      while ( *v16 );
      if ( v17 )
LABEL_40:
        v19 = v17;
      v4->Hash = v19;
    }
    if ( EtwCheckCoverage(v4) )
    {
LABEL_10:
      v12 = 0;
      return v12 >= 0;
    }
  }
  v14 = ProcessTelemetryCoverage;
LABEL_15:
  v12 = NtSetInformationProcess(hProcess, v14, v4, v10);
  if ( v12 < 0 )
    goto LABEL_35;
  return v12 >= 0;
}

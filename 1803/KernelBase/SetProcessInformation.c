/*
 * XREFs of SetProcessInformation @ 0x180071F60
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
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
  ULONG v9; // edi
  PROCESSINFOCLASS v10; // edx
  int v11; // ebx
  unsigned int v13; // eax
  char *v14; // r8
  int v15; // edx
  char v16; // al
  int v17; // ecx
  _QWORD v18[2]; // [rsp+20h] [rbp-48h] BYREF
  _DWORD ProcessInformationa[4]; // [rsp+30h] [rbp-38h] BYREF

  v4 = (_TELEMETRY_COVERAGE_POINT *)ProcessInformation;
  if ( ProcessInformationClass )
  {
    v6 = ProcessInformationClass - 1;
    if ( v6 )
    {
      v7 = v6 - 2;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( !v8 )
        {
          if ( ProcessInformation )
          {
            v9 = 12;
            if ( ProcessInformationSize == 12 )
            {
              v10 = ProcessPowerThrottlingState;
              ProcessInformationa[0] = *(_DWORD *)ProcessInformation;
              v4 = (_TELEMETRY_COVERAGE_POINT *)ProcessInformationa;
              ProcessInformationa[1] = *((_DWORD *)ProcessInformation + 1);
              ProcessInformationa[2] = *((_DWORD *)ProcessInformation + 2);
              goto LABEL_8;
            }
LABEL_26:
            v11 = -1073741820;
            goto LABEL_10;
          }
LABEL_25:
          v11 = -1073741811;
          goto LABEL_10;
        }
        if ( v8 != 2 || !ProcessInformation )
          goto LABEL_25;
        v9 = 24;
        if ( ProcessInformationSize != 24 )
          goto LABEL_26;
        v13 = *((_DWORD *)ProcessInformation + 3);
        if ( v13 < 0xFFFFFF00 )
        {
          if ( v13 >= MEMORY[0x7FFE037C] )
            goto LABEL_24;
          if ( !*((_DWORD *)ProcessInformation + 2) )
          {
            v14 = *(char **)ProcessInformation;
            v15 = -2128831035;
            v16 = *v14;
            if ( !*v14 )
              goto LABEL_21;
            v17 = 1;
            do
            {
              ++v14;
              v15 = v16 + 16777619 * v15;
              v16 = *v14;
            }
            while ( *v14 );
            if ( v15 )
LABEL_21:
              v17 = v15;
            v4->Hash = v17;
          }
          if ( EtwCheckCoverage(v4) )
          {
LABEL_24:
            v11 = 0;
            return v11 >= 0;
          }
        }
        v10 = ProcessTelemetryCoverage;
      }
      else
      {
        if ( ProcessInformationSize || ProcessInformation )
          goto LABEL_25;
        v10 = ProcessInPrivate;
        v9 = 0;
      }
    }
    else
    {
      v10 = ProcessMemoryExhaustion;
      v9 = 16;
      if ( ProcessInformationSize != 16
        || *(_WORD *)ProcessInformation != 1
        || *((_DWORD *)ProcessInformation + 1)
        || *((_QWORD *)ProcessInformation + 1) > 1uLL )
      {
        goto LABEL_25;
      }
      v18[1] = *((_QWORD *)ProcessInformation + 1);
      v4 = (_TELEMETRY_COVERAGE_POINT *)v18;
      v18[0] = 1LL;
    }
  }
  else
  {
    v10 = ProcessPagePriority;
    v9 = ProcessInformationSize;
  }
LABEL_8:
  v11 = NtSetInformationProcess(hProcess, v10, v4, v9);
  if ( v11 < 0 )
LABEL_10:
    BaseSetLastNTError(v11);
  return v11 >= 0;
}

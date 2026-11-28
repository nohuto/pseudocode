/*
 * XREFs of GetProcessInformation @ 0x180075D50
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 *     QueryAppMemoryInformation @ 0x180075E0C (QueryAppMemoryInformation.c)
 */

BOOL __cdecl GetProcessInformation(
        HANDLE hProcess,
        PROCESS_INFORMATION_CLASS ProcessInformationClass,
        LPVOID ProcessInformation,
        DWORD ProcessInformationSize)
{
  __int32 v5; // edx
  NTSTATUS AppMemoryInformation; // eax
  int InformationProcess; // ebx
  __int32 v9; // edx
  __int32 v10; // edx
  PROCESSINFOCLASS v11; // edx
  unsigned int v12[6]; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int8 ProcessInformationa; // [rsp+58h] [rbp+10h] BYREF

  if ( ProcessInformationClass )
  {
    v5 = ProcessInformationClass - 2;
    if ( !v5 )
    {
      if ( ProcessInformationSize == 32 )
      {
        AppMemoryInformation = QueryAppMemoryInformation(hProcess);
        goto LABEL_5;
      }
LABEL_24:
      InformationProcess = -1073741820;
      goto LABEL_18;
    }
    v9 = v5 - 1;
    if ( v9 )
    {
      v10 = v9 - 4;
      if ( v10 )
      {
        if ( v10 != 1 )
        {
          InformationProcess = -1073741821;
          goto LABEL_18;
        }
        if ( ProcessInformation )
        {
          if ( ProcessInformationSize != 8 )
            goto LABEL_24;
          InformationProcess = NtQueryInformationProcess(hProcess, ProcessLeapSecondInformation, v12, 8u, 0LL);
          if ( InformationProcess >= 0 )
          {
            *(_QWORD *)ProcessInformation = v12[0];
            goto LABEL_6;
          }
          goto LABEL_18;
        }
      }
      else if ( ProcessInformation )
      {
        if ( ProcessInformationSize != 4 )
          goto LABEL_24;
        InformationProcess = NtQueryInformationProcess(
                               hProcess,
                               ProcessProtectionInformation,
                               &ProcessInformationa,
                               1u,
                               0LL);
        if ( InformationProcess >= 0 )
        {
          if ( ProcessInformationa > 0x51u )
          {
            switch ( ProcessInformationa )
            {
              case 0x52u:
                *(_DWORD *)ProcessInformation = 1;
                goto LABEL_6;
              case 0x61u:
                *(_DWORD *)ProcessInformation = 0;
                goto LABEL_6;
              case 0x62u:
              case 0x72u:
                *(_DWORD *)ProcessInformation = 5;
                goto LABEL_6;
              case 0x81u:
                *(_DWORD *)ProcessInformation = 8;
                goto LABEL_6;
            }
          }
          else
          {
            switch ( ProcessInformationa )
            {
              case 0x51u:
                *(_DWORD *)ProcessInformation = 2;
                goto LABEL_6;
              case 0u:
                *(_DWORD *)ProcessInformation = -2;
                goto LABEL_6;
              case 8u:
                goto LABEL_35;
              case 0x12u:
                *(_DWORD *)ProcessInformation = 7;
                goto LABEL_6;
              case 0x21u:
                *(_DWORD *)ProcessInformation = 6;
                goto LABEL_6;
              case 0x31u:
                *(_DWORD *)ProcessInformation = 3;
                goto LABEL_6;
              case 0x41u:
LABEL_35:
                *(_DWORD *)ProcessInformation = 4;
                goto LABEL_6;
            }
          }
          InformationProcess = -1073741637;
        }
LABEL_18:
        BaseSetLastNTError(InformationProcess);
        return InformationProcess >= 0;
      }
      InformationProcess = -1073741811;
      goto LABEL_18;
    }
    if ( ProcessInformationSize != 1 )
      goto LABEL_24;
    v11 = ProcessInPrivate;
  }
  else
  {
    v11 = ProcessPagePriority;
  }
  AppMemoryInformation = NtQueryInformationProcess(hProcess, v11, ProcessInformation, ProcessInformationSize, 0LL);
LABEL_5:
  InformationProcess = AppMemoryInformation;
  if ( AppMemoryInformation < 0 )
    goto LABEL_18;
LABEL_6:
  InformationProcess = 0;
  return InformationProcess >= 0;
}

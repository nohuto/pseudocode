/*
 * XREFs of SetProcessMitigationPolicy @ 0x18007D030
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 */

BOOL __cdecl SetProcessMitigationPolicy(PROCESS_MITIGATION_POLICY MitigationPolicy, PVOID lpBuffer, SIZE_T dwLength)
{
  __int32 v3; // ecx
  __int32 v4; // ecx
  __int32 v5; // ecx
  NTSTATUS v6; // eax
  __int32 v8; // ecx
  __int32 v9; // ecx
  __int32 v10; // ecx
  __int32 v11; // ecx
  NTSTATUS v12; // ecx
  __int32 v13; // ecx
  int ProcessInformation; // [rsp+48h] [rbp+28h] BYREF
  int v15; // [rsp+4Ch] [rbp+2Ch]

  if ( MitigationPolicy > ProcessControlFlowGuardPolicy )
  {
    v8 = MitigationPolicy - 8;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v13 = v10 - 3;
          if ( v13 )
          {
            if ( v13 == 1 && dwLength == 4 )
            {
              ProcessInformation = 14;
              goto LABEL_9;
            }
          }
          else if ( dwLength == 4 )
          {
            ProcessInformation = 13;
            goto LABEL_9;
          }
        }
        else if ( dwLength == 4 )
        {
          ProcessInformation = 10;
          goto LABEL_9;
        }
      }
      else if ( dwLength == 4 )
      {
        ProcessInformation = 9;
        goto LABEL_9;
      }
    }
    else if ( dwLength == 4 )
    {
      ProcessInformation = 8;
      goto LABEL_9;
    }
LABEL_34:
    v12 = -1073741811;
    goto LABEL_27;
  }
  if ( MitigationPolicy == ProcessControlFlowGuardPolicy )
  {
    if ( dwLength == 4 )
    {
      ProcessInformation = 7;
      goto LABEL_9;
    }
    goto LABEL_34;
  }
  if ( MitigationPolicy == ProcessDEPPolicy )
  {
    v12 = -1073741637;
    goto LABEL_27;
  }
  v3 = MitigationPolicy - 1;
  if ( !v3 )
  {
    if ( dwLength == 4 )
    {
      ProcessInformation = 1;
      goto LABEL_9;
    }
    goto LABEL_34;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    if ( dwLength == 4 )
    {
      ProcessInformation = 2;
      goto LABEL_9;
    }
    goto LABEL_34;
  }
  v5 = v4 - 1;
  if ( v5 )
  {
    v11 = v5 - 1;
    if ( v11 )
    {
      if ( v11 == 2 && dwLength == 4 )
      {
        ProcessInformation = 6;
        goto LABEL_9;
      }
    }
    else if ( dwLength == 4 )
    {
      ProcessInformation = 4;
      goto LABEL_9;
    }
    goto LABEL_34;
  }
  if ( dwLength != 4 )
    goto LABEL_34;
  ProcessInformation = 3;
LABEL_9:
  v15 = *(_DWORD *)lpBuffer;
  v6 = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessMitigationPolicy, &ProcessInformation, 8u);
  if ( v6 >= 0 )
    return 1;
  v12 = v6;
LABEL_27:
  BaseSetLastNTError(v12);
  return 0;
}

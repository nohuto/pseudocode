/*
 * XREFs of SetProcessMitigationPolicy @ 0x180070A70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

BOOL __cdecl SetProcessMitigationPolicy(PROCESS_MITIGATION_POLICY MitigationPolicy, PVOID lpBuffer, SIZE_T dwLength)
{
  __int32 v3; // ecx
  __int32 v4; // ecx
  __int32 v5; // ecx
  __int32 v6; // ecx
  NTSTATUS v7; // ecx
  __int32 v9; // ecx
  __int32 v10; // ecx
  __int32 v11; // ecx
  __int32 v12; // ecx
  NTSTATUS v13; // eax
  int ProcessInformation; // [rsp+48h] [rbp+28h] BYREF
  int v15; // [rsp+4Ch] [rbp+2Ch]

  if ( MitigationPolicy > ProcessControlFlowGuardPolicy )
  {
    v9 = MitigationPolicy - 8;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 3;
          if ( v12 )
          {
            if ( v12 != 1 || dwLength != 4 )
              goto LABEL_18;
            ProcessInformation = 14;
          }
          else
          {
            if ( dwLength != 4 )
              goto LABEL_18;
            ProcessInformation = 13;
          }
        }
        else
        {
          if ( dwLength != 4 )
            goto LABEL_18;
          ProcessInformation = 10;
        }
      }
      else
      {
        if ( dwLength != 4 )
          goto LABEL_18;
        ProcessInformation = 9;
      }
    }
    else
    {
      if ( dwLength != 4 )
        goto LABEL_18;
      ProcessInformation = 8;
    }
  }
  else if ( MitigationPolicy == ProcessControlFlowGuardPolicy )
  {
    if ( dwLength != 4 )
      goto LABEL_18;
    ProcessInformation = 7;
  }
  else
  {
    if ( MitigationPolicy == ProcessDEPPolicy )
    {
      v7 = -1073741637;
      goto LABEL_21;
    }
    v3 = MitigationPolicy - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          v6 = v5 - 1;
          if ( v6 )
          {
            if ( v6 == 2 && dwLength == 4 )
            {
              ProcessInformation = 6;
              goto LABEL_39;
            }
            goto LABEL_18;
          }
          if ( dwLength == 4 )
          {
            ProcessInformation = 4;
            goto LABEL_39;
          }
LABEL_18:
          v7 = -1073741811;
LABEL_21:
          BaseSetLastNTError(v7);
          return 0;
        }
        if ( dwLength != 4 )
          goto LABEL_18;
        ProcessInformation = 3;
      }
      else
      {
        if ( dwLength != 4 )
          goto LABEL_18;
        ProcessInformation = 2;
      }
    }
    else
    {
      if ( dwLength != 4 )
        goto LABEL_18;
      ProcessInformation = 1;
    }
  }
LABEL_39:
  v15 = *(_DWORD *)lpBuffer;
  v13 = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessMitigationPolicy, &ProcessInformation, 8u);
  if ( v13 < 0 )
  {
    v7 = v13;
    goto LABEL_21;
  }
  return 1;
}

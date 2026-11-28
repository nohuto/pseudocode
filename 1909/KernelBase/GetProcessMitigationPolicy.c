/*
 * XREFs of GetProcessMitigationPolicy @ 0x1800680F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 */

BOOL __cdecl GetProcessMitigationPolicy(
        HANDLE hProcess,
        PROCESS_MITIGATION_POLICY MitigationPolicy,
        PVOID lpBuffer,
        SIZE_T dwLength)
{
  NTSTATUS InformationProcess; // eax
  __int32 v8; // edx
  __int32 v9; // edx
  __int32 v10; // edx
  __int32 v11; // edx
  unsigned int v12; // ebx
  __int32 v13; // edx
  __int32 v14; // edx
  __int32 v15; // edx
  __int32 v16; // edx
  int v17; // edx
  char v18; // cl
  NTSTATUS v19; // ecx
  SIZE_T v20; // rdi
  unsigned __int64 v21; // r9
  char v22; // cl
  int v23; // edx
  int v24; // edx
  _QWORD ProcessInformation[2]; // [rsp+30h] [rbp-10h] BYREF
  int v26; // [rsp+58h] [rbp+18h] BYREF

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
          v11 = v10 - 1;
          if ( v11 )
          {
            v23 = v11 - 1;
            if ( v23 )
            {
              v24 = v23 - 1;
              if ( v24 )
              {
                if ( v24 != 1 || dwLength != 4 )
                  goto LABEL_44;
                LODWORD(ProcessInformation[0]) = 14;
              }
              else
              {
                if ( dwLength != 4 )
                  goto LABEL_44;
                LODWORD(ProcessInformation[0]) = 13;
              }
            }
            else
            {
              if ( dwLength != 4 )
                goto LABEL_44;
              LODWORD(ProcessInformation[0]) = 12;
            }
          }
          else
          {
            if ( dwLength != 4 )
              goto LABEL_44;
            LODWORD(ProcessInformation[0]) = 11;
          }
        }
        else
        {
          if ( dwLength != 4 )
            goto LABEL_44;
          LODWORD(ProcessInformation[0]) = 10;
        }
      }
      else
      {
        if ( dwLength != 4 )
          goto LABEL_44;
        LODWORD(ProcessInformation[0]) = 9;
      }
    }
    else
    {
      if ( dwLength != 4 )
        goto LABEL_44;
      LODWORD(ProcessInformation[0]) = 8;
    }
LABEL_5:
    InformationProcess = NtQueryInformationProcess(hProcess, ProcessMitigationPolicy, ProcessInformation, 8u, 0LL);
    if ( InformationProcess >= 0 )
    {
      *(_DWORD *)lpBuffer = HIDWORD(ProcessInformation[0]);
      return 1;
    }
    goto LABEL_51;
  }
  if ( MitigationPolicy == ProcessControlFlowGuardPolicy )
  {
    if ( dwLength == 4 )
    {
      LODWORD(ProcessInformation[0]) = 7;
      goto LABEL_5;
    }
    goto LABEL_44;
  }
  v12 = 0;
  if ( MitigationPolicy == ProcessDEPPolicy )
  {
    if ( dwLength == 8 )
    {
      InformationProcess = NtQueryInformationProcess(hProcess, ProcessExecuteFlags, &v26, 4u, 0LL);
      if ( InformationProcess >= 0 )
      {
        v18 = v26;
        if ( (v26 & 2) == 0 )
        {
          v12 = 1;
          if ( (v26 & 4) != 0 )
            v12 = 3;
        }
        *(_DWORD *)lpBuffer = v12;
        if ( (v18 & 8) != 0 )
          *((_BYTE *)lpBuffer + 4) = 1;
        return 1;
      }
LABEL_51:
      v19 = InformationProcess;
      goto LABEL_52;
    }
    goto LABEL_44;
  }
  v13 = MitigationPolicy - 1;
  if ( !v13 )
  {
    if ( dwLength != 4 )
      goto LABEL_44;
    LODWORD(ProcessInformation[0]) = 1;
    goto LABEL_5;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    if ( dwLength != 4 )
      goto LABEL_44;
    LODWORD(ProcessInformation[0]) = 2;
    goto LABEL_5;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    if ( dwLength != 4 )
      goto LABEL_44;
    LODWORD(ProcessInformation[0]) = 3;
    goto LABEL_5;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    if ( dwLength != 4 )
      goto LABEL_44;
    LODWORD(ProcessInformation[0]) = 4;
    goto LABEL_5;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    ProcessInformation[1] = 53687088LL;
    ProcessInformation[0] = 0x3333333333333307LL;
    if ( dwLength >= 8 )
    {
      memset_0(lpBuffer, 0, dwLength);
      v20 = (8 * dwLength) >> 2;
      if ( v20 )
      {
        do
        {
          v21 = (unsigned __int64)(4 * v12) >> 6;
          v22 = (4 * v12) & 0x3F;
          if ( ((ProcessInformation[v21] >> v22) & 3) != 0 )
            *((_QWORD *)lpBuffer + v21) = *((_QWORD *)lpBuffer + v21) & ~(15LL << v22) | ((-(__int64)(v12 < 0x20) & 3) << v22);
          ++v12;
        }
        while ( v12 < v20 );
      }
      return 1;
    }
    goto LABEL_44;
  }
  if ( v17 == 1 && dwLength == 4 )
  {
    LODWORD(ProcessInformation[0]) = 6;
    goto LABEL_5;
  }
LABEL_44:
  v19 = -1073741811;
LABEL_52:
  BaseSetLastNTError(v19);
  return 0;
}

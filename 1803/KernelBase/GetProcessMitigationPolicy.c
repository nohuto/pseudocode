/*
 * XREFs of GetProcessMitigationPolicy @ 0x18005CAB0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

BOOL __cdecl GetProcessMitigationPolicy(
        HANDLE hProcess,
        PROCESS_MITIGATION_POLICY MitigationPolicy,
        PVOID lpBuffer,
        SIZE_T dwLength)
{
  unsigned int v6; // ebx
  __int32 v7; // edx
  __int32 v8; // edx
  __int32 v9; // edx
  __int32 v10; // edx
  int v11; // edx
  SIZE_T v12; // rdi
  unsigned __int64 v13; // r9
  char v14; // cl
  NTSTATUS v15; // ecx
  NTSTATUS InformationProcess; // eax
  char v18; // cl
  __int32 v19; // edx
  __int32 v20; // edx
  __int32 v21; // edx
  __int32 v22; // edx
  int v23; // edx
  int v24; // edx
  _QWORD v25[2]; // [rsp+30h] [rbp-10h] BYREF
  int ProcessInformation; // [rsp+58h] [rbp+18h] BYREF

  if ( MitigationPolicy > ProcessControlFlowGuardPolicy )
  {
    v19 = MitigationPolicy - 8;
    if ( v19 )
    {
      v20 = v19 - 1;
      if ( v20 )
      {
        v21 = v20 - 1;
        if ( v21 )
        {
          v22 = v21 - 1;
          if ( v22 )
          {
            v23 = v22 - 1;
            if ( v23 )
            {
              v24 = v23 - 1;
              if ( v24 )
              {
                if ( v24 != 1 || dwLength != 4 )
                  goto LABEL_27;
                LODWORD(v25[0]) = 14;
              }
              else
              {
                if ( dwLength != 4 )
                  goto LABEL_27;
                LODWORD(v25[0]) = 13;
              }
            }
            else
            {
              if ( dwLength != 4 )
                goto LABEL_27;
              LODWORD(v25[0]) = 12;
            }
          }
          else
          {
            if ( dwLength != 4 )
              goto LABEL_27;
            LODWORD(v25[0]) = 11;
          }
        }
        else
        {
          if ( dwLength != 4 )
            goto LABEL_27;
          LODWORD(v25[0]) = 10;
        }
      }
      else
      {
        if ( dwLength != 4 )
          goto LABEL_27;
        LODWORD(v25[0]) = 9;
      }
    }
    else
    {
      if ( dwLength != 4 )
        goto LABEL_27;
      LODWORD(v25[0]) = 8;
    }
  }
  else if ( MitigationPolicy == ProcessControlFlowGuardPolicy )
  {
    if ( dwLength != 4 )
      goto LABEL_27;
    LODWORD(v25[0]) = 7;
  }
  else
  {
    v6 = 0;
    if ( MitigationPolicy == ProcessDEPPolicy )
    {
      if ( dwLength == 8 )
      {
        InformationProcess = NtQueryInformationProcess(hProcess, ProcessExecuteFlags, &ProcessInformation, 4u, 0LL);
        if ( InformationProcess >= 0 )
        {
          v18 = ProcessInformation;
          if ( (ProcessInformation & 2) == 0 )
          {
            v6 = 1;
            if ( (ProcessInformation & 4) != 0 )
              v6 = 3;
          }
          *(_DWORD *)lpBuffer = v6;
          if ( (v18 & 8) != 0 )
            *((_BYTE *)lpBuffer + 4) = 1;
          return 1;
        }
        goto LABEL_30;
      }
      goto LABEL_27;
    }
    v7 = MitigationPolicy - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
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
              if ( v11 == 1 && dwLength == 4 )
              {
                LODWORD(v25[0]) = 6;
                goto LABEL_59;
              }
            }
            else
            {
              v25[1] = 3355440LL;
              v25[0] = 0x3333333333333307LL;
              if ( dwLength >= 8 )
              {
                memset_0(lpBuffer, 0, dwLength);
                v12 = (8 * dwLength) >> 2;
                if ( v12 )
                {
                  do
                  {
                    v13 = (unsigned __int64)(4 * v6) >> 6;
                    v14 = (4 * v6) & 0x3F;
                    if ( ((v25[v13] >> v14) & 3) != 0 )
                      *((_QWORD *)lpBuffer + v13) = *((_QWORD *)lpBuffer + v13) & ~(15LL << v14) | ((-(__int64)(v6 < 0x1E) & 3) << v14);
                    ++v6;
                  }
                  while ( v6 < v12 );
                }
                return 1;
              }
            }
LABEL_27:
            v15 = -1073741811;
LABEL_28:
            BaseSetLastNTError(v15);
            return 0;
          }
          if ( dwLength != 4 )
            goto LABEL_27;
          LODWORD(v25[0]) = 4;
        }
        else
        {
          if ( dwLength != 4 )
            goto LABEL_27;
          LODWORD(v25[0]) = 3;
        }
      }
      else
      {
        if ( dwLength != 4 )
          goto LABEL_27;
        LODWORD(v25[0]) = 2;
      }
    }
    else
    {
      if ( dwLength != 4 )
        goto LABEL_27;
      LODWORD(v25[0]) = 1;
    }
  }
LABEL_59:
  InformationProcess = NtQueryInformationProcess(hProcess, ProcessMitigationPolicy, v25, 8u, 0LL);
  if ( InformationProcess < 0 )
  {
LABEL_30:
    v15 = InformationProcess;
    goto LABEL_28;
  }
  *(_DWORD *)lpBuffer = HIDWORD(v25[0]);
  return 1;
}

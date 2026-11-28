/*
 * XREFs of GetProcessMitigationPolicy @ 0x180067E50
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180091CFF (memset_0.c)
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
  int v12; // edx
  NTSTATUS InformationProcess; // eax
  __int32 v15; // edx
  __int32 v16; // edx
  __int32 v17; // edx
  char v18; // cl
  NTSTATUS v19; // ecx
  SIZE_T v20; // rdi
  unsigned __int64 v21; // r9
  char v22; // cl
  __int32 v23; // edx
  int v24; // edx
  int v25; // edx
  _DWORD ProcessInformation[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v27; // [rsp+38h] [rbp-38h]
  __int64 v28; // [rsp+48h] [rbp-28h]
  __int128 v29; // [rsp+50h] [rbp-20h]
  __int64 v30; // [rsp+60h] [rbp-10h]
  int v31; // [rsp+98h] [rbp+28h] BYREF

  if ( MitigationPolicy > ProcessSignaturePolicy )
  {
    v15 = MitigationPolicy - 9;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          v23 = v17 - 1;
          if ( v23 )
          {
            v24 = v23 - 1;
            if ( v24 )
            {
              v25 = v24 - 1;
              if ( v25 )
              {
                if ( v25 != 1 || dwLength != 4 )
                  goto LABEL_45;
                ProcessInformation[0] = 15;
              }
              else
              {
                if ( dwLength != 4 )
                  goto LABEL_45;
                ProcessInformation[0] = 14;
              }
            }
            else
            {
              if ( dwLength != 4 )
                goto LABEL_45;
              ProcessInformation[0] = 13;
            }
          }
          else
          {
            if ( dwLength != 4 )
              goto LABEL_45;
            ProcessInformation[0] = 12;
          }
        }
        else
        {
          if ( dwLength != 4 )
            goto LABEL_45;
          ProcessInformation[0] = 11;
        }
      }
      else
      {
        if ( dwLength != 4 )
          goto LABEL_45;
        ProcessInformation[0] = 10;
      }
    }
    else
    {
      if ( dwLength != 4 )
        goto LABEL_45;
      ProcessInformation[0] = 9;
    }
LABEL_13:
    InformationProcess = NtQueryInformationProcess(hProcess, ProcessMitigationPolicy, ProcessInformation, 8u, 0LL);
    if ( InformationProcess >= 0 )
    {
      *(_DWORD *)lpBuffer = ProcessInformation[1];
      return 1;
    }
    goto LABEL_53;
  }
  if ( MitigationPolicy == ProcessSignaturePolicy )
  {
    if ( dwLength != 4 )
      goto LABEL_45;
    ProcessInformation[0] = 8;
    goto LABEL_13;
  }
  v6 = 0;
  if ( MitigationPolicy == ProcessDEPPolicy )
  {
    if ( dwLength == 8 )
    {
      InformationProcess = NtQueryInformationProcess(hProcess, ProcessExecuteFlags, &v31, 4u, 0LL);
      if ( InformationProcess >= 0 )
      {
        v18 = v31;
        if ( (v31 & 2) == 0 )
        {
          v6 = 1;
          if ( (v31 & 4) != 0 )
            v6 = 3;
        }
        *(_DWORD *)lpBuffer = v6;
        if ( (v18 & 8) != 0 )
          *((_BYTE *)lpBuffer + 4) = 1;
        return 1;
      }
LABEL_53:
      v19 = InformationProcess;
      goto LABEL_54;
    }
    goto LABEL_45;
  }
  v7 = MitigationPolicy - 1;
  if ( !v7 )
  {
    if ( dwLength != 4 )
      goto LABEL_45;
    ProcessInformation[0] = 1;
    goto LABEL_13;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( dwLength != 4 )
      goto LABEL_45;
    ProcessInformation[0] = 2;
    goto LABEL_13;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( dwLength != 4 )
      goto LABEL_45;
    ProcessInformation[0] = 3;
    goto LABEL_13;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( dwLength != 4 )
      goto LABEL_45;
    ProcessInformation[0] = 4;
    goto LABEL_13;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v28 = 0LL;
    *(_QWORD *)&v27 = 0x3333333333333307LL;
    *((_QWORD *)&v27 + 1) = 0x3003333333330LL;
    if ( dwLength >= 8 )
    {
      memset_0(lpBuffer, 0, dwLength);
      v20 = (8 * dwLength) >> 2;
      if ( v20 )
      {
        v29 = v27;
        v30 = v28;
        do
        {
          v21 = (unsigned __int64)(4 * v6) >> 6;
          v22 = (4 * v6) & 0x3F;
          if ( ((*((_QWORD *)&v29 + v21) >> v22) & 3) != 0 )
            *((_QWORD *)lpBuffer + v21) = *((_QWORD *)lpBuffer + v21) & ~(15LL << v22) | ((-(__int64)(v6 < 0x25) & 3) << v22);
          ++v6;
        }
        while ( v6 < v20 );
      }
      return 1;
    }
    goto LABEL_45;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( dwLength != 4 )
      goto LABEL_45;
    ProcessInformation[0] = 6;
    goto LABEL_13;
  }
  if ( v12 == 1 && dwLength == 4 )
  {
    ProcessInformation[0] = 7;
    goto LABEL_13;
  }
LABEL_45:
  v19 = -1073741811;
LABEL_54:
  BaseSetLastNTError(v19);
  return 0;
}

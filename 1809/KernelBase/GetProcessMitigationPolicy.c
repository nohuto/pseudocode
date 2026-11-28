/*
 * XREFs of GetProcessMitigationPolicy @ 0x1800656D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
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
  SIZE_T v13; // rsi
  unsigned __int64 v14; // r9
  char v15; // cl
  NTSTATUS v16; // ecx
  NTSTATUS InformationProcess; // eax
  char v19; // cl
  __int32 v20; // edx
  __int32 v21; // edx
  __int32 v22; // edx
  __int32 v23; // edx
  int v24; // edx
  int v25; // edx
  int v26; // edx
  int v27; // eax
  unsigned int v28; // eax
  _QWORD v29[2]; // [rsp+30h] [rbp-10h] BYREF
  int ProcessInformation; // [rsp+68h] [rbp+28h] BYREF

  if ( MitigationPolicy > ProcessSignaturePolicy )
  {
    v20 = MitigationPolicy - 9;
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
              v25 = v24 - 1;
              if ( v25 )
              {
                v26 = v25 - 2;
                if ( v26 )
                {
                  if ( v26 == 1 && dwLength == 4 )
                  {
                    v27 = *(_DWORD *)lpBuffer;
                    if ( KernelBaseAssemblyManifestIgnoreImpersonatedDeviceMap )
                      v28 = v27 | 1;
                    else
                      v28 = v27 & 0xFFFFFFFE;
                    *(_DWORD *)lpBuffer = v28;
                    return 1;
                  }
                  goto LABEL_28;
                }
                if ( dwLength != 4 )
                {
LABEL_28:
                  v16 = -1073741811;
LABEL_33:
                  BaseSetLastNTError(v16);
                  return 0;
                }
                LODWORD(v29[0]) = 16;
              }
              else
              {
                if ( dwLength != 4 )
                  goto LABEL_28;
                LODWORD(v29[0]) = 14;
              }
            }
            else
            {
              if ( dwLength != 4 )
                goto LABEL_28;
              LODWORD(v29[0]) = 13;
            }
          }
          else
          {
            if ( dwLength != 4 )
              goto LABEL_28;
            LODWORD(v29[0]) = 12;
          }
        }
        else
        {
          if ( dwLength != 4 )
            goto LABEL_28;
          LODWORD(v29[0]) = 11;
        }
      }
      else
      {
        if ( dwLength != 4 )
          goto LABEL_28;
        LODWORD(v29[0]) = 10;
      }
    }
    else
    {
      if ( dwLength != 4 )
        goto LABEL_28;
      LODWORD(v29[0]) = 9;
    }
  }
  else if ( MitigationPolicy == ProcessSignaturePolicy )
  {
    if ( dwLength != 4 )
      goto LABEL_28;
    LODWORD(v29[0]) = 8;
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
          v19 = ProcessInformation;
          if ( (ProcessInformation & 2) == 0 )
          {
            v6 = 1;
            if ( (ProcessInformation & 4) != 0 )
              v6 = 3;
          }
          *(_DWORD *)lpBuffer = v6;
          if ( (v19 & 8) != 0 )
            *((_BYTE *)lpBuffer + 4) = 1;
          return 1;
        }
        goto LABEL_32;
      }
      goto LABEL_28;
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
            if ( !v11 )
            {
              v29[1] = 53687088LL;
              v29[0] = 0x3333333333333307LL;
              if ( dwLength >= 8 )
              {
                memset_0(lpBuffer, 0, dwLength);
                v13 = (8 * dwLength) >> 2;
                if ( v13 )
                {
                  do
                  {
                    v14 = (unsigned __int64)(4 * v6) >> 6;
                    v15 = (4 * v6) & 0x3F;
                    if ( ((v29[v14] >> v15) & 3) != 0 )
                      *((_QWORD *)lpBuffer + v14) = *((_QWORD *)lpBuffer + v14) & ~(15LL << v15) | ((-(__int64)(v6 < 0x20) & 3) << v15);
                    ++v6;
                  }
                  while ( v6 < v13 );
                }
                return 1;
              }
              goto LABEL_28;
            }
            v12 = v11 - 1;
            if ( v12 )
            {
              if ( v12 == 1 && dwLength == 4 )
              {
                LODWORD(v29[0]) = 7;
                goto LABEL_68;
              }
              goto LABEL_28;
            }
            if ( dwLength != 4 )
              goto LABEL_28;
            LODWORD(v29[0]) = 6;
          }
          else
          {
            if ( dwLength != 4 )
              goto LABEL_28;
            LODWORD(v29[0]) = 4;
          }
        }
        else
        {
          if ( dwLength != 4 )
            goto LABEL_28;
          LODWORD(v29[0]) = 3;
        }
      }
      else
      {
        if ( dwLength != 4 )
          goto LABEL_28;
        LODWORD(v29[0]) = 2;
      }
    }
    else
    {
      if ( dwLength != 4 )
        goto LABEL_28;
      LODWORD(v29[0]) = 1;
    }
  }
LABEL_68:
  InformationProcess = NtQueryInformationProcess(hProcess, ProcessMitigationPolicy, v29, 8u, 0LL);
  if ( InformationProcess < 0 )
  {
LABEL_32:
    v16 = InformationProcess;
    goto LABEL_33;
  }
  *(_DWORD *)lpBuffer = HIDWORD(v29[0]);
  return 1;
}

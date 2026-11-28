/*
 * XREFs of GlobalMemoryStatusEx @ 0x18000AD60
 * Callers:
 *     GetPhysicallyInstalledSystemMemory @ 0x18000A930 (GetPhysicallyInstalledSystemMemory.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

BOOL __stdcall GlobalMemoryStatusEx(LPMEMORYSTATUSEX lpBuffer)
{
  NTSTATUS InformationProcess; // eax
  DWORDLONG v3; // r8
  DWORDLONG v4; // r9
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r8
  DWORDLONG v7; // r9
  DWORDLONG v8; // r9
  BOOL result; // eax
  DWORDLONG v10; // rcx
  DWORDLONG v11; // rcx
  unsigned __int64 v12; // rax
  DWORDLONG v13; // r8
  DWORDLONG v14; // rcx
  DWORDLONG SystemInformation; // [rsp+30h] [rbp-E8h] BYREF
  unsigned __int64 v16; // [rsp+38h] [rbp-E0h]
  __int64 v17; // [rsp+48h] [rbp-D0h]
  DWORDLONG v18; // [rsp+58h] [rbp-C0h]
  _BYTE ProcessInformation[32]; // [rsp+68h] [rbp-B0h] BYREF
  unsigned __int64 v20; // [rsp+88h] [rbp-90h]
  _BYTE v21[8]; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v22; // [rsp+A8h] [rbp-70h]
  unsigned __int64 v23; // [rsp+E8h] [rbp-30h]

  if ( lpBuffer->dwLength != 64 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  InformationProcess = NtQuerySystemInformation(SystemMemoryUsageInformation, &SystemInformation, 0x38u, 0LL);
  if ( InformationProcess < 0 )
    goto LABEL_12;
  v3 = v16;
  v4 = SystemInformation;
  if ( v16 < (unsigned int)(100 * Size) )
    LODWORD(v5) = 100;
  else
    v5 = 100 * (SystemInformation - v16) / SystemInformation;
  lpBuffer->dwMemoryLoad = v5;
  lpBuffer->ullTotalPhys = v4;
  lpBuffer->ullAvailPhys = v3;
  InformationProcess = NtQueryInformationProcess(
                         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                         ProcessQuotaLimits,
                         ProcessInformation,
                         0x30u,
                         0LL);
  if ( InformationProcess < 0
    || (InformationProcess = NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessVmCounters, v21, 0x58u, 0LL),
        InformationProcess < 0) )
  {
LABEL_12:
    BaseSetLastNTError((unsigned int)InformationProcess);
    return 0;
  }
  v6 = v20;
  v7 = v18;
  lpBuffer->ullTotalPageFile = v18;
  if ( v6 != -1LL && v6 < v7 / (unsigned int)Size )
    lpBuffer->ullTotalPageFile = v6 * (unsigned int)Size;
  v8 = v7 - v17;
  lpBuffer->ullAvailPageFile = v8;
  if ( v6 != -1LL )
  {
    v12 = v23 / (unsigned int)Size;
    if ( v6 <= v12 )
      v13 = 0LL;
    else
      v13 = (unsigned int)Size * (v6 - v12);
    v14 = v8;
    if ( v8 > v13 )
      v14 = v13;
    lpBuffer->ullAvailPageFile = v14;
  }
  result = 1;
  v10 = qword_18026BDA8 - qword_18026BDA0 + 1;
  lpBuffer->ullTotalVirtual = v10;
  v11 = v10 - v22;
  lpBuffer->ullAvailExtendedVirtual = 0LL;
  lpBuffer->ullAvailVirtual = v11;
  return result;
}

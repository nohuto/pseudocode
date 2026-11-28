/*
 * XREFs of GetComputerNameExW @ 0x18005A940
 * Callers:
 *     GetComputerNameExW @ 0x18005A940 (GetComputerNameExW.c)
 *     GetComputerNameExA @ 0x180079CC0 (GetComputerNameExA.c)
 *     BasepGetComputerNameExWRtlAlloc @ 0x1800EC86C (BasepGetComputerNameExWRtlAlloc.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     GetEnvironmentVariableW @ 0x180032D70 (GetEnvironmentVariableW.c)
 *     GetComputerNameExW @ 0x18005A940 (GetComputerNameExW.c)
 *     BasepGetNameFromReg @ 0x18005ACFC (BasepGetNameFromReg.c)
 *     BasepGetValueFromReg @ 0x18005AD50 (BasepGetValueFromReg.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 */

BOOL __stdcall GetComputerNameExW(COMPUTER_NAME_FORMAT NameType, LPWSTR lpBuffer, LPDWORD nSize)
{
  LPWSTR v3; // rdi
  DWORD v6; // eax
  ULONG v8; // ecx
  COMPUTER_NAME_FORMAT v9; // ecx
  BOOL v10; // esi
  __int32 v11; // ecx
  __int32 v12; // ecx
  __int32 v13; // ecx
  int v14; // ecx
  int v15; // eax
  int NameFromReg; // edx
  DWORD EnvironmentVariableW; // eax
  int v18; // ecx
  int v19; // r9d
  NTSTATUS v20; // ecx
  int v21; // eax
  int v22; // ecx
  DWORD v23; // ecx
  DWORD v24; // r8d
  int ValueFromReg; // eax
  int v26; // edx
  bool v27; // sf
  int v28; // eax
  _WORD *Heap; // rax
  _WORD *v30; // rax
  __int64 v31; // rcx
  const wchar_t *v32; // rdx
  const WCHAR *v33; // rcx
  DWORD v34; // [rsp+20h] [rbp-20h] BYREF
  _WORD *v35; // [rsp+28h] [rbp-18h]
  int v36; // [rsp+30h] [rbp-10h] BYREF
  int v37; // [rsp+34h] [rbp-Ch]
  DWORD nSizea; // [rsp+78h] [rbp+38h] BYREF

  v3 = lpBuffer;
  LODWORD(v35) = 0;
  v36 = 0;
  if ( NameType >= ComputerNameMax )
  {
    v20 = -1073741811;
    goto LABEL_38;
  }
  if ( !nSize || !lpBuffer && *nSize )
  {
    v8 = 87;
LABEL_10:
    RtlSetLastWin32Error(v8);
    return 0;
  }
  if ( (unsigned int)NameType > ComputerNameDnsFullyQualified
    || (EnvironmentVariableW = GetEnvironmentVariableW(ClusterNameVars[NameType], lpBuffer, *nSize),
        (v37 = EnvironmentVariableW) == 0) )
  {
    if ( (NameType & 0xFFFFFFFB) == 0 && qword_18023DEE0 )
    {
      v6 = dword_18023DEE8 + 1;
      if ( *nSize >= dword_18023DEE8 + 1 )
      {
        *nSize = dword_18023DEE8;
        memcpy_0(v3, qword_18023DEE0, 2LL * v6);
        return 1;
      }
      *nSize = v6;
      v8 = 234;
      goto LABEL_10;
    }
    if ( v3 && *nSize )
      *v3 = 0;
    v9 = NameType;
    v10 = 1;
    if ( v9 == ComputerNameNetBIOS )
      goto LABEL_20;
    v11 = v9 - 1;
    if ( !v11 )
    {
LABEL_28:
      v32 = L"Hostname";
LABEL_29:
      v33 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters";
LABEL_30:
      NameFromReg = BasepGetNameFromReg(v33, v32, v3, nSize);
LABEL_31:
      v19 = (int)v35;
LABEL_32:
      if ( NameFromReg >= 0 )
        goto LABEL_33;
      if ( v19 )
        return 0;
      goto LABEL_37;
    }
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( !v13 )
        goto LABEL_44;
      v14 = v13 - 1;
      if ( !v14 )
      {
LABEL_20:
        v15 = BasepGetNameFromReg(
                L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ActiveComputerName",
                L"ComputerName",
                v3,
                nSize);
        NameFromReg = v15;
        if ( v15 >= 0 )
        {
LABEL_33:
          if ( dword_18023D4CC && (NameType & 0xFFFFFFFB) == 0 )
          {
            RtlEnterCriticalSection(&CriticalSection);
            v37 = 4;
            ValueFromReg = BasepGetValueFromReg(L"\\Registry\\Machine\\System\\Setup", L"OOBEInProgress", &v36);
            if ( ValueFromReg < 0 || (v26 = v36) == 0 )
            {
              v37 = 4;
              ValueFromReg = BasepGetValueFromReg(L"\\Registry\\Machine\\System\\Setup", L"SystemSetupInProgress", &v36);
              v26 = v36;
            }
            v27 = ValueFromReg < 0;
            v28 = dword_18023D4CC;
            if ( !v27 )
            {
              if ( v26 )
                v28 = 0;
              dword_18023D4CC = v28;
            }
            if ( v28 && !qword_18023DEE0 )
            {
              Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (*nSize + 1));
              v35 = Heap;
              if ( Heap )
              {
                memcpy_0(Heap, v3, 2LL * *nSize);
                v30 = v35;
                v35[*nSize] = 0;
                v31 = -1LL;
                do
                  ++v31;
                while ( v30[v31] );
                dword_18023DEE8 = v31;
                qword_18023DEE0 = v30;
              }
              else
              {
                dword_18023D4CC = 0;
              }
            }
            RtlLeaveCriticalSection(&CriticalSection);
          }
          return v10;
        }
        if ( v15 == -2147483643 )
          goto LABEL_31;
        v32 = L"ComputerName";
        v33 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ComputerName";
        goto LABEL_30;
      }
      v18 = v14 - 1;
      if ( !v18 )
        goto LABEL_28;
      v22 = v18 - 1;
      if ( v22 )
      {
        if ( v22 != 1 )
        {
          NameFromReg = -1073741811;
          goto LABEL_37;
        }
LABEL_44:
        if ( v3 )
        {
          nSizea = *nSize;
          if ( GetComputerNameExW(ComputerNameDnsHostname, v3, &nSizea) )
          {
            v3[nSizea++] = 46;
            v34 = *nSize - nSizea;
            if ( GetComputerNameExW(ComputerNameDnsDomain, &v3[nSizea], &v34) )
            {
              v23 = v34;
              NameFromReg = 0;
              if ( v34 )
              {
                if ( v34 == 1 && v3[nSizea] == 46 )
                {
                  v23 = 0;
                  v3[nSizea] = 0;
                  v34 = 0;
                }
              }
              else
              {
                v3[--nSizea] = 0;
                v23 = v34;
              }
              v24 = v23 + nSizea;
              goto LABEL_50;
            }
            if ( NtCurrentTeb()->LastErrorValue == 234 )
            {
              NameFromReg = -2147483643;
              v24 = nSizea + v34;
              v19 = 0;
              goto LABEL_51;
            }
LABEL_82:
            v24 = 0;
            NameFromReg = -1073741823;
LABEL_50:
            v19 = 1;
LABEL_51:
            *nSize = v24;
            v3 = lpBuffer;
            goto LABEL_32;
          }
          if ( NtCurrentTeb()->LastErrorValue != 234 )
            goto LABEL_82;
          v34 = 0;
        }
        else
        {
          v34 = 0;
          nSizea = 0;
          GetComputerNameExW(ComputerNameDnsHostname, 0LL, &nSizea);
          if ( NtCurrentTeb()->LastErrorValue != 234 )
            return 0;
        }
        GetComputerNameExW(ComputerNameDnsDomain, 0LL, &v34);
        if ( NtCurrentTeb()->LastErrorValue != 234 )
          return 0;
        NameFromReg = -2147483643;
        *nSize = v34 + nSizea;
LABEL_37:
        v20 = NameFromReg;
LABEL_38:
        BaseSetLastNTError(v20);
        return 0;
      }
    }
    v21 = BasepGetNameFromReg(
            L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\System\\DNSclient",
            L"PrimaryDnsSuffix",
            v3,
            nSize);
    NameFromReg = v21;
    if ( v21 >= 0 )
      goto LABEL_33;
    if ( v21 == -2147483643 )
      goto LABEL_31;
    v32 = L"Domain";
    goto LABEL_29;
  }
  if ( *nSize < EnvironmentVariableW )
  {
    v10 = 0;
    RtlSetLastWin32Error(0xEAu);
    EnvironmentVariableW = v37;
  }
  else
  {
    v10 = 1;
  }
  *nSize = EnvironmentVariableW;
  return v10;
}

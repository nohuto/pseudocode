/*
 * XREFs of GetComputerNameExW @ 0x180064840
 * Callers:
 *     GetComputerNameExW @ 0x180064840 (GetComputerNameExW.c)
 *     GetComputerNameExA @ 0x180086E50 (GetComputerNameExA.c)
 *     BasepGetComputerNameExWRtlAlloc @ 0x180103D2C (BasepGetComputerNameExWRtlAlloc.c)
 * Callees:
 *     GetEnvironmentVariableW @ 0x18002A030 (GetEnvironmentVariableW.c)
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     GetComputerNameExW @ 0x180064840 (GetComputerNameExW.c)
 *     BasepGetNameFromReg @ 0x180064CA8 (BasepGetNameFromReg.c)
 *     BasepGetValueFromReg @ 0x180064D04 (BasepGetValueFromReg.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 */

BOOL __stdcall GetComputerNameExW(COMPUTER_NAME_FORMAT NameType, LPWSTR lpBuffer, LPDWORD nSize)
{
  __int64 v3; // r14
  int v6; // r12d
  DWORD EnvironmentVariableW; // r15d
  DWORD v8; // eax
  BOOL v10; // edi
  int v11; // eax
  int v12; // edx
  const wchar_t *v13; // rdx
  const WCHAR *v14; // rcx
  NTSTATUS v15; // ecx
  ULONG v16; // ecx
  int v17; // eax
  COMPUTER_NAME_FORMAT v18; // ecx
  COMPUTER_NAME_FORMAT v19; // ecx
  DWORD v20; // ecx
  DWORD v21; // r8d
  int NameFromReg; // eax
  int ValueFromReg; // eax
  int v24; // edx
  bool v25; // sf
  int v26; // eax
  _WORD *Heap; // rax
  _WORD *v28; // r14
  __int64 v29; // rax
  COMPUTER_NAME_FORMAT v30; // ecx
  int v31; // [rsp+20h] [rbp-10h] BYREF
  int v32; // [rsp+24h] [rbp-Ch]
  DWORD nSizea; // [rsp+70h] [rbp+40h] BYREF
  DWORD v34; // [rsp+88h] [rbp+58h] BYREF

  v3 = NameType;
  v31 = 0;
  v6 = 0;
  if ( NameType >= ComputerNameMax )
  {
    v15 = -1073741811;
    goto LABEL_35;
  }
  if ( !nSize || !lpBuffer && *nSize )
  {
    v16 = 87;
    goto LABEL_39;
  }
  if ( (unsigned int)NameType <= ComputerNameDnsFullyQualified )
  {
    EnvironmentVariableW = GetEnvironmentVariableW(ClusterNameVars[NameType], lpBuffer, *nSize);
    if ( EnvironmentVariableW )
    {
      if ( *nSize < EnvironmentVariableW )
      {
        v10 = 0;
        RtlSetLastWin32Error(0xEAu);
      }
      else
      {
        v10 = 1;
      }
      *nSize = EnvironmentVariableW;
      return v10;
    }
  }
  if ( dword_1802660FC && (unsigned int)v3 <= 2 )
  {
    NameFromReg = BasepGetNameFromReg(
                    L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\CCG",
                    EDJRegistryValues[v3],
                    lpBuffer,
                    nSize);
    if ( NameFromReg >= 0 )
      return 1;
    if ( NameFromReg == -2147483643 )
      goto LABEL_38;
    dword_1802660FC = 0;
  }
  if ( (v3 & 0xFFFFFFFB) == 0 && qword_180266F40 )
  {
    v8 = dword_180266F48 + 1;
    if ( *nSize >= dword_180266F48 + 1 )
    {
      *nSize = dword_180266F48;
      memcpy_0(lpBuffer, qword_180266F40, 2LL * v8);
      return 1;
    }
    *nSize = v8;
LABEL_38:
    v16 = 234;
LABEL_39:
    RtlSetLastWin32Error(v16);
    return 0;
  }
  if ( lpBuffer && *nSize )
    *lpBuffer = 0;
  v10 = 1;
  if ( (_DWORD)v3 )
  {
    if ( (_DWORD)v3 == 1 )
    {
LABEL_24:
      v13 = L"Hostname";
      goto LABEL_25;
    }
    if ( (_DWORD)v3 != 2 )
    {
      switch ( (_DWORD)v3 )
      {
        case 3:
          goto LABEL_44;
        case 4:
          goto LABEL_20;
        case 5:
          goto LABEL_24;
      }
      if ( (_DWORD)v3 != 6 )
      {
        if ( (_DWORD)v3 != 7 )
        {
          v12 = -1073741811;
          goto LABEL_34;
        }
LABEL_44:
        v18 = ComputerNamePhysicalDnsHostname;
        if ( lpBuffer )
        {
          nSizea = *nSize;
          if ( (_DWORD)v3 != 7 )
            v18 = ComputerNameDnsHostname;
          if ( GetComputerNameExW(v18, lpBuffer, &nSizea) )
          {
            ++nSizea;
            v19 = ComputerNamePhysicalDnsDomain;
            lpBuffer[nSizea - 1] = 46;
            v34 = *nSize - nSizea;
            if ( (_DWORD)v3 != 7 )
              v19 = ComputerNameDnsDomain;
            if ( GetComputerNameExW(v19, &lpBuffer[nSizea], &v34) )
            {
              v20 = v34;
              v12 = 0;
              if ( v34 )
              {
                if ( v34 == 1 && lpBuffer[nSizea] == 46 )
                {
                  v20 = 0;
                  lpBuffer[nSizea] = 0;
                  v34 = 0;
                }
              }
              else
              {
                lpBuffer[--nSizea] = 0;
                v20 = v34;
              }
              v21 = v20 + nSizea;
              goto LABEL_54;
            }
            if ( NtCurrentTeb()->LastErrorValue == 234 )
            {
              v12 = -2147483643;
              v21 = nSizea + v34;
              v6 = 0;
              goto LABEL_55;
            }
LABEL_96:
            v21 = 0;
            v12 = -1073741823;
LABEL_54:
            v6 = 1;
LABEL_55:
            *nSize = v21;
            goto LABEL_27;
          }
          if ( NtCurrentTeb()->LastErrorValue != 234 )
            goto LABEL_96;
          v34 = 0;
        }
        else
        {
          v34 = 0;
          nSizea = 0;
          if ( (_DWORD)v3 != 7 )
            v18 = ComputerNameDnsHostname;
          GetComputerNameExW(v18, 0LL, &nSizea);
          if ( NtCurrentTeb()->LastErrorValue != 234 )
            return 0;
        }
        v30 = ComputerNamePhysicalDnsDomain;
        if ( (_DWORD)v3 != 7 )
          v30 = ComputerNameDnsDomain;
        GetComputerNameExW(v30, 0LL, &v34);
        if ( NtCurrentTeb()->LastErrorValue != 234 )
          return 0;
        v12 = -2147483643;
        *nSize = v34 + nSizea;
LABEL_34:
        v15 = v12;
LABEL_35:
        BaseSetLastNTError(v15);
        return 0;
      }
    }
    v17 = BasepGetNameFromReg(
            L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\System\\DNSclient",
            L"PrimaryDnsSuffix",
            lpBuffer,
            nSize);
    v12 = v17;
    if ( v17 >= 0 )
      goto LABEL_28;
    if ( v17 == -2147483643 )
      goto LABEL_27;
    v13 = L"Domain";
LABEL_25:
    v14 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters";
    goto LABEL_26;
  }
LABEL_20:
  v11 = BasepGetNameFromReg(
          L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ActiveComputerName",
          L"ComputerName",
          lpBuffer,
          nSize);
  v12 = v11;
  if ( v11 >= 0 )
  {
LABEL_28:
    if ( dword_1802664DC && (v3 & 0xFFFFFFFB) == 0 )
    {
      RtlEnterCriticalSection(&CriticalSection);
      v32 = 4;
      ValueFromReg = BasepGetValueFromReg(L"\\Registry\\Machine\\System\\Setup", L"OOBEInProgress", &v31);
      if ( ValueFromReg < 0 || (v24 = v31) == 0 )
      {
        v32 = 4;
        ValueFromReg = BasepGetValueFromReg(L"\\Registry\\Machine\\System\\Setup", L"SystemSetupInProgress", &v31);
        v24 = v31;
      }
      v25 = ValueFromReg < 0;
      v26 = dword_1802664DC;
      if ( !v25 )
      {
        if ( v24 )
          v26 = 0;
        dword_1802664DC = v26;
      }
      if ( v26 && !qword_180266F40 )
      {
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (*nSize + 1));
        v28 = Heap;
        if ( Heap )
        {
          memcpy_0(Heap, lpBuffer, 2LL * *nSize);
          v29 = -1LL;
          v28[*nSize] = 0;
          do
            ++v29;
          while ( v28[v29] );
          dword_180266F48 = v29;
          qword_180266F40 = v28;
        }
        else
        {
          dword_1802664DC = 0;
        }
      }
      RtlLeaveCriticalSection(&CriticalSection);
    }
    return v10;
  }
  if ( v11 != -2147483643 )
  {
    v13 = L"ComputerName";
    v14 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ComputerName";
LABEL_26:
    v12 = BasepGetNameFromReg(v14, v13, lpBuffer, nSize);
  }
LABEL_27:
  if ( v12 >= 0 )
    goto LABEL_28;
  if ( !v6 )
    goto LABEL_34;
  return 0;
}

/*
 * XREFs of GetComputerNameExW @ 0x1800661C0
 * Callers:
 *     GetComputerNameExW @ 0x1800661C0 (GetComputerNameExW.c)
 *     GetComputerNameExA @ 0x180088430 (GetComputerNameExA.c)
 *     BasepGetComputerNameExWRtlAlloc @ 0x180101AC0 (BasepGetComputerNameExWRtlAlloc.c)
 * Callees:
 *     GetEnvironmentVariableW @ 0x18002E810 (GetEnvironmentVariableW.c)
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     GetComputerNameExW @ 0x1800661C0 (GetComputerNameExW.c)
 *     BasepGetNameFromReg @ 0x1800666E0 (BasepGetNameFromReg.c)
 *     BasepGetValueFromReg @ 0x18006673C (BasepGetValueFromReg.c)
 *     BaseCreateVolatileNameInReg @ 0x180091304 (BaseCreateVolatileNameInReg.c)
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
 */

BOOL __stdcall GetComputerNameExW(COMPUTER_NAME_FORMAT NameType, LPWSTR lpBuffer, LPDWORD nSize)
{
  __int64 v3; // r14
  int v6; // r12d
  NTSTATUS v7; // ecx
  DWORD EnvironmentVariableW; // eax
  DWORD v9; // r15d
  BOOL v10; // edi
  int NameFromReg; // eax
  ULONG v13; // ecx
  DWORD v14; // eax
  int VolatileNameInReg; // edx
  COMPUTER_NAME_FORMAT v16; // ecx
  COMPUTER_NAME_FORMAT v17; // ecx
  COMPUTER_NAME_FORMAT v18; // ecx
  DWORD v19; // ecx
  DWORD v20; // r8d
  int v21; // eax
  const wchar_t *v22; // rdx
  int v23; // eax
  int ValueFromReg; // eax
  int v25; // edx
  bool v26; // sf
  int v27; // eax
  _WORD *Heap; // rax
  _WORD *v29; // r14
  __int64 v30; // rax
  int v31; // [rsp+20h] [rbp-10h] BYREF
  int v32; // [rsp+24h] [rbp-Ch]
  DWORD nSizea; // [rsp+70h] [rbp+40h] BYREF
  DWORD v34; // [rsp+88h] [rbp+58h] BYREF

  v3 = NameType;
  v31 = 0;
  v6 = 0;
  if ( NameType < ComputerNameMax )
  {
    if ( !nSize || !lpBuffer && *nSize )
    {
      v13 = 87;
      goto LABEL_97;
    }
    if ( (unsigned int)NameType <= ComputerNameDnsFullyQualified )
    {
      EnvironmentVariableW = GetEnvironmentVariableW(ClusterNameVars[NameType], lpBuffer, *nSize);
      v9 = EnvironmentVariableW;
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
        *nSize = v9;
        return v10;
      }
    }
    if ( dword_18026AE74 && (unsigned int)v3 <= 2 )
    {
      NameFromReg = BasepGetNameFromReg(
                      L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\CCG",
                      EDJRegistryValues[v3],
                      lpBuffer,
                      nSize);
      if ( NameFromReg >= 0 )
        return 1;
      if ( NameFromReg == -2147483643 )
        goto LABEL_19;
      dword_18026AE74 = 0;
    }
    if ( (v3 & 0xFFFFFFFB) == 0 && qword_18026BCC0 )
    {
      v14 = dword_18026BCC8 + 1;
      if ( *nSize >= dword_18026BCC8 + 1 )
      {
        *nSize = dword_18026BCC8;
        memcpy_0(lpBuffer, qword_18026BCC0, 2LL * v14);
        return 1;
      }
      *nSize = v14;
LABEL_19:
      v13 = 234;
LABEL_97:
      RtlSetLastWin32Error(v13);
      return 0;
    }
    if ( lpBuffer && *nSize )
      *lpBuffer = 0;
    v10 = 1;
    if ( (_DWORD)v3 )
    {
      switch ( (_DWORD)v3 )
      {
        case 1:
          goto LABEL_69;
        case 2:
LABEL_65:
          v21 = BasepGetNameFromReg(
                  L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\System\\DNSclient",
                  L"PrimaryDnsSuffix",
                  lpBuffer,
                  nSize);
          VolatileNameInReg = v21;
          if ( v21 >= 0 )
            goto LABEL_79;
          if ( v21 == -2147483643 )
            goto LABEL_76;
          v22 = L"Domain";
          goto LABEL_68;
        case 3:
          goto LABEL_38;
      }
      if ( (_DWORD)v3 != 4 )
      {
        if ( (_DWORD)v3 != 5 )
        {
          if ( (_DWORD)v3 != 6 )
          {
            if ( (_DWORD)v3 != 7 )
            {
              VolatileNameInReg = -1073741811;
LABEL_78:
              v7 = VolatileNameInReg;
              goto LABEL_3;
            }
LABEL_38:
            v16 = ComputerNamePhysicalDnsHostname;
            if ( !lpBuffer )
            {
              v34 = 0;
              nSizea = 0;
              if ( (_DWORD)v3 != 7 )
                v16 = ComputerNameDnsHostname;
              GetComputerNameExW(v16, 0LL, &nSizea);
              if ( NtCurrentTeb()->LastErrorValue != 234 )
                return 0;
              goto LABEL_42;
            }
            nSizea = *nSize;
            if ( (_DWORD)v3 != 7 )
              v16 = ComputerNameDnsHostname;
            if ( GetComputerNameExW(v16, lpBuffer, &nSizea) )
            {
              ++nSizea;
              v18 = ComputerNamePhysicalDnsDomain;
              lpBuffer[nSizea - 1] = 46;
              v34 = *nSize - nSizea;
              if ( (_DWORD)v3 != 7 )
                v18 = ComputerNameDnsDomain;
              if ( GetComputerNameExW(v18, &lpBuffer[nSizea], &v34) )
              {
                v19 = v34;
                VolatileNameInReg = 0;
                if ( v34 )
                {
                  if ( v34 == 1 && lpBuffer[nSizea] == 46 )
                  {
                    v19 = 0;
                    lpBuffer[nSizea] = 0;
                    v34 = 0;
                  }
                }
                else
                {
                  lpBuffer[--nSizea] = 0;
                  v19 = v34;
                }
                v20 = v19 + nSizea;
                goto LABEL_63;
              }
              if ( NtCurrentTeb()->LastErrorValue == 234 )
              {
                VolatileNameInReg = -2147483643;
                v20 = nSizea + v34;
                v6 = 0;
LABEL_64:
                *nSize = v20;
                goto LABEL_76;
              }
            }
            else if ( NtCurrentTeb()->LastErrorValue == 234 )
            {
              v34 = 0;
LABEL_42:
              v17 = ComputerNamePhysicalDnsDomain;
              if ( (_DWORD)v3 != 7 )
                v17 = ComputerNameDnsDomain;
              GetComputerNameExW(v17, 0LL, &v34);
              if ( NtCurrentTeb()->LastErrorValue != 234 )
                return 0;
              VolatileNameInReg = -2147483643;
              *nSize = v34 + nSizea;
              goto LABEL_78;
            }
            v20 = 0;
            VolatileNameInReg = -1073741823;
LABEL_63:
            v6 = 1;
            goto LABEL_64;
          }
          goto LABEL_65;
        }
LABEL_69:
        v22 = L"Hostname";
LABEL_68:
        VolatileNameInReg = BasepGetNameFromReg(
                              L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                              v22,
                              lpBuffer,
                              nSize);
        goto LABEL_76;
      }
    }
    v23 = BasepGetNameFromReg(
            L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ActiveComputerName",
            L"ComputerName",
            lpBuffer,
            nSize);
    VolatileNameInReg = v23;
    if ( v23 >= 0 )
      goto LABEL_79;
    if ( v23 != -2147483643 )
    {
      VolatileNameInReg = BasepGetNameFromReg(
                            L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ComputerName",
                            L"ComputerName",
                            lpBuffer,
                            nSize);
      if ( VolatileNameInReg < 0 )
        goto LABEL_78;
      VolatileNameInReg = BaseCreateVolatileNameInReg(lpBuffer);
      if ( (int)(VolatileNameInReg + 0x80000000) < 0 || VolatileNameInReg == -1073741790 )
      {
LABEL_79:
        if ( dword_18026AE70 && (v3 & 0xFFFFFFFB) == 0 )
        {
          RtlEnterCriticalSection(&stru_18026BCD0);
          v32 = 4;
          ValueFromReg = BasepGetValueFromReg(L"\\Registry\\Machine\\System\\Setup", L"OOBEInProgress", &v31);
          if ( ValueFromReg < 0 || (v25 = v31) == 0 )
          {
            v32 = 4;
            ValueFromReg = BasepGetValueFromReg(L"\\Registry\\Machine\\System\\Setup", L"SystemSetupInProgress", &v31);
            v25 = v31;
          }
          v26 = ValueFromReg < 0;
          v27 = dword_18026AE70;
          if ( !v26 )
          {
            if ( v25 )
              v27 = 0;
            dword_18026AE70 = v27;
          }
          if ( v27 && !qword_18026BCC0 )
          {
            Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (*nSize + 1));
            v29 = Heap;
            if ( Heap )
            {
              memcpy_0(Heap, lpBuffer, 2LL * *nSize);
              v30 = -1LL;
              v29[*nSize] = 0;
              do
                ++v30;
              while ( v29[v30] );
              dword_18026BCC8 = v30;
              qword_18026BCC0 = v29;
            }
            else
            {
              dword_18026AE70 = 0;
            }
          }
          RtlLeaveCriticalSection(&stru_18026BCD0);
        }
        return v10;
      }
      dword_18026AE70 = 0;
    }
LABEL_76:
    if ( VolatileNameInReg < 0 )
    {
      if ( v6 )
        return 0;
      goto LABEL_78;
    }
    goto LABEL_79;
  }
  v7 = -1073741811;
LABEL_3:
  BaseSetLastNTError(v7);
  return 0;
}

/*
 * XREFs of GetComputerNameExW @ 0x180027540
 * Callers:
 *     GetComputerNameExW @ 0x180027540 (GetComputerNameExW.c)
 *     GetComputerNameExA @ 0x18008D330 (GetComputerNameExA.c)
 *     BasepGetComputerNameExWRtlAlloc @ 0x18010C9B8 (BasepGetComputerNameExWRtlAlloc.c)
 * Callees:
 *     GetComputerNameExW @ 0x180027540 (GetComputerNameExW.c)
 *     GetEnvironmentVariableW @ 0x18002AB60 (GetEnvironmentVariableW.c)
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 *     BasepGetValueFromReg @ 0x18003270C (BasepGetValueFromReg.c)
 *     BasepGetNameFromReg @ 0x180032C10 (BasepGetNameFromReg.c)
 *     BaseCreateVolatileNameInReg @ 0x18008E220 (BaseCreateVolatileNameInReg.c)
 *     memcpy_0 @ 0x180092477 (memcpy_0.c)
 */

BOOL __stdcall GetComputerNameExW(COMPUTER_NAME_FORMAT NameType, LPWSTR lpBuffer, LPDWORD nSize)
{
  __int64 v3; // r14
  int v6; // r12d
  DWORD EnvironmentVariableW; // r15d
  DWORD v8; // eax
  BOOL v10; // edi
  COMPUTER_NAME_FORMAT v11; // ecx
  COMPUTER_NAME_FORMAT v12; // ecx
  DWORD v13; // ecx
  int VolatileNameInReg; // edx
  DWORD v15; // r8d
  const wchar_t *v16; // r8
  ULONG v17; // ecx
  __int64 v18; // rcx
  int v19; // eax
  int v20; // eax
  COMPUTER_NAME_FORMAT v21; // ecx
  int NameFromReg; // eax
  int ValueFromReg; // eax
  int v24; // ecx
  bool v25; // sf
  int v26; // eax
  _WORD *Heap; // rax
  _WORD *v28; // r14
  __int64 v29; // rax
  int v30; // [rsp+30h] [rbp-10h] BYREF
  _DWORD v31[3]; // [rsp+34h] [rbp-Ch] BYREF
  DWORD nSizea; // [rsp+80h] [rbp+40h] BYREF
  DWORD v33; // [rsp+98h] [rbp+58h] BYREF

  v3 = NameType;
  v30 = 0;
  v6 = 0;
  if ( NameType >= ComputerNameMax )
  {
    v18 = 3221225485LL;
    goto LABEL_46;
  }
  if ( !nSize || !lpBuffer && *nSize )
  {
    v17 = 87;
    goto LABEL_42;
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
  if ( dword_18028AEB4 && (unsigned int)v3 <= 2 )
  {
    NameFromReg = BasepGetNameFromReg(
                    0,
                    (unsigned int)L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\CCG",
                    (unsigned int)EDJRegistryValues[v3],
                    (_DWORD)lpBuffer,
                    (__int64)nSize);
    if ( NameFromReg >= 0 )
      return 1;
    if ( NameFromReg == -2147483643 )
      goto LABEL_41;
    dword_18028AEB4 = 0;
  }
  if ( (v3 & 0xFFFFFFFB) != 0 || !Src )
  {
    if ( lpBuffer && *nSize )
      *lpBuffer = 0;
    v10 = 1;
    if ( !(_DWORD)v3 )
      goto LABEL_48;
    if ( (_DWORD)v3 != 1 )
    {
      if ( (_DWORD)v3 != 2 )
      {
        switch ( (_DWORD)v3 )
        {
          case 3:
LABEL_19:
            v11 = ComputerNamePhysicalDnsHostname;
            if ( lpBuffer )
            {
              nSizea = *nSize;
              if ( (_DWORD)v3 != 7 )
                v11 = ComputerNameDnsHostname;
              if ( GetComputerNameExW(v11, lpBuffer, &nSizea) )
              {
                ++nSizea;
                v12 = ComputerNamePhysicalDnsDomain;
                lpBuffer[nSizea - 1] = 46;
                v33 = *nSize - nSizea;
                if ( (_DWORD)v3 != 7 )
                  v12 = ComputerNameDnsDomain;
                if ( GetComputerNameExW(v12, &lpBuffer[nSizea], &v33) )
                {
                  v13 = v33;
                  VolatileNameInReg = 0;
                  if ( v33 )
                  {
                    if ( v33 == 1 && lpBuffer[nSizea] == 46 )
                    {
                      v13 = 0;
                      lpBuffer[nSizea] = 0;
                      v33 = 0;
                    }
                  }
                  else
                  {
                    lpBuffer[--nSizea] = 0;
                    v13 = v33;
                  }
                  v15 = v13 + nSizea;
                  goto LABEL_29;
                }
                if ( NtCurrentTeb()->LastErrorValue == 234 )
                {
                  VolatileNameInReg = -2147483643;
                  v15 = nSizea + v33;
                  v6 = 0;
                  goto LABEL_30;
                }
LABEL_96:
                v15 = 0;
                VolatileNameInReg = -1073741823;
LABEL_29:
                v6 = 1;
LABEL_30:
                *nSize = v15;
LABEL_36:
                if ( VolatileNameInReg >= 0 )
                  goto LABEL_37;
                if ( v6 )
                  return 0;
                goto LABEL_45;
              }
              if ( NtCurrentTeb()->LastErrorValue != 234 )
                goto LABEL_96;
              v33 = 0;
            }
            else
            {
              v33 = 0;
              nSizea = 0;
              if ( (_DWORD)v3 != 7 )
                v11 = ComputerNameDnsHostname;
              GetComputerNameExW(v11, 0LL, &nSizea);
              if ( NtCurrentTeb()->LastErrorValue != 234 )
                return 0;
            }
            v21 = ComputerNamePhysicalDnsDomain;
            if ( (_DWORD)v3 != 7 )
              v21 = ComputerNameDnsDomain;
            GetComputerNameExW(v21, 0LL, &v33);
            if ( NtCurrentTeb()->LastErrorValue != 234 )
              return 0;
            VolatileNameInReg = -2147483643;
            *nSize = v33 + nSizea;
LABEL_45:
            v18 = (unsigned int)VolatileNameInReg;
LABEL_46:
            BaseSetLastNTError(v18);
            return 0;
          case 4:
LABEL_48:
            v19 = BasepGetNameFromReg(
                    0,
                    (unsigned int)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ActiveComputerName",
                    (unsigned int)L"ComputerName",
                    (_DWORD)lpBuffer,
                    (__int64)nSize);
            VolatileNameInReg = v19;
            if ( v19 >= 0 )
              goto LABEL_37;
            if ( v19 == -2147483643 )
              goto LABEL_36;
            VolatileNameInReg = BasepGetNameFromReg(
                                  0,
                                  (unsigned int)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ComputerName",
                                  (unsigned int)L"ComputerName",
                                  (_DWORD)lpBuffer,
                                  (__int64)nSize);
            if ( VolatileNameInReg >= 0 )
            {
              VolatileNameInReg = BaseCreateVolatileNameInReg(lpBuffer);
              if ( (int)(VolatileNameInReg + 0x80000000) < 0 || VolatileNameInReg == -1073741790 )
              {
LABEL_37:
                if ( dword_18028B29C && (v3 & 0xFFFFFFFB) == 0 )
                {
                  RtlEnterCriticalSection(&CriticalSection);
                  v31[0] = 4;
                  ValueFromReg = BasepGetValueFromReg(
                                   0LL,
                                   L"\\Registry\\Machine\\System\\Setup",
                                   L"OOBEInProgress",
                                   &v30,
                                   v31);
                  if ( ValueFromReg < 0 || (v24 = v30) == 0 )
                  {
                    v31[0] = 4;
                    ValueFromReg = BasepGetValueFromReg(
                                     0LL,
                                     L"\\Registry\\Machine\\System\\Setup",
                                     L"SystemSetupInProgress",
                                     &v30,
                                     v31);
                    v24 = v30;
                  }
                  v25 = ValueFromReg < 0;
                  v26 = dword_18028B29C;
                  if ( !v25 )
                  {
                    if ( v24 )
                      v26 = 0;
                    dword_18028B29C = v26;
                  }
                  if ( v26 && !Src )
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
                      dword_18028BD28 = v29;
                      Src = v28;
                    }
                    else
                    {
                      dword_18028B29C = 0;
                    }
                  }
                  RtlLeaveCriticalSection(&CriticalSection);
                }
                return v10;
              }
              dword_18028B29C = 0;
              goto LABEL_36;
            }
            goto LABEL_45;
          case 5:
            goto LABEL_34;
        }
        if ( (_DWORD)v3 != 6 )
        {
          if ( (_DWORD)v3 != 7 )
          {
            VolatileNameInReg = -1073741811;
            goto LABEL_45;
          }
          goto LABEL_19;
        }
      }
      v20 = BasepGetNameFromReg(
              0,
              (unsigned int)L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\System\\DNSClient",
              (unsigned int)L"PrimaryDnsSuffix",
              (_DWORD)lpBuffer,
              (__int64)nSize);
      VolatileNameInReg = v20;
      if ( v20 >= 0 )
        goto LABEL_37;
      if ( v20 == -2147483643 )
        goto LABEL_36;
      v16 = L"Domain";
      goto LABEL_35;
    }
LABEL_34:
    v16 = L"Hostname";
LABEL_35:
    VolatileNameInReg = BasepGetNameFromReg(
                          (unsigned int)L"DnscacheTcpipParameters",
                          (unsigned int)L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                          (_DWORD)v16,
                          (_DWORD)lpBuffer,
                          (__int64)nSize);
    goto LABEL_36;
  }
  v8 = dword_18028BD28 + 1;
  if ( *nSize >= dword_18028BD28 + 1 )
  {
    *nSize = dword_18028BD28;
    memcpy_0(lpBuffer, Src, 2LL * v8);
    return 1;
  }
  *nSize = v8;
LABEL_41:
  v17 = 234;
LABEL_42:
  RtlSetLastWin32Error(v17);
  return 0;
}

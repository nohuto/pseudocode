/*
 * XREFs of CdcBuildCompatibleIDs @ 0x1C002BFD8
 * Callers:
 *     BuildIds @ 0x1C002BC80 (BuildIds.c)
 * Callees:
 *     RtlStringCbPrintfExW @ 0x1C0015ADC (RtlStringCbPrintfExW.c)
 */

__int64 __fastcall CdcBuildCompatibleIDs(NTSTRSAFE_PWSTR pszDest, __int64 a2, _WORD *a3, unsigned __int8 *a4, int a5)
{
  int v5; // ebx
  size_t v6; // rdx
  NTSTATUS v9; // eax
  int v10; // ecx
  NTSTRSAFE_PWSTR v11; // rax
  size_t v12; // rdx
  wchar_t *v13; // r10
  NTSTATUS v14; // eax
  NTSTRSAFE_PWSTR v15; // r10
  size_t v16; // rdx
  size_t v17; // rdx
  wchar_t *v18; // r10
  NTSTATUS v19; // eax
  size_t v20; // rdx
  NTSTRSAFE_PWSTR v21; // rax
  __int64 v23; // [rsp+30h] [rbp-30h]
  __int64 v24; // [rsp+38h] [rbp-28h]
  NTSTRSAFE_PWSTR ppszDestEnd[2]; // [rsp+50h] [rbp-10h] BYREF
  size_t pcbRemaining; // [rsp+80h] [rbp+20h] BYREF

  v5 = a5;
  ppszDestEnd[0] = pszDest;
  v6 = 1024LL;
  pcbRemaining = 1024LL;
  if ( !a5 )
  {
    v10 = -1073741595;
    goto LABEL_12;
  }
  if ( a5 <= 0 )
    return (unsigned int)-1073741595;
  if ( a5 <= 2 )
  {
    v9 = RtlStringCbPrintfExW(
           pszDest,
           0x400uLL,
           ppszDestEnd,
           &pcbRemaining,
           0,
           L"USB\\Class_%02x&SubClass_%02x&Prot_%02x",
           a4[5],
           a4[6],
           a4[7]);
    goto LABEL_9;
  }
  if ( a5 == 3 )
  {
    v9 = RtlStringCbPrintfExW(
           pszDest,
           0x400uLL,
           ppszDestEnd,
           &pcbRemaining,
           0,
           L"USB\\Class_%02x&SubClass_Modem&Prot_%02x",
           a4[5],
           a4[7]);
    goto LABEL_9;
  }
  if ( a5 != 4 )
    return (unsigned int)-1073741595;
  v9 = RtlStringCbPrintfExW(pszDest, 0x400uLL, ppszDestEnd, &pcbRemaining, 0, L"USB\\Class_%02x&WPD_OBEX", a4[5]);
LABEL_9:
  v6 = pcbRemaining;
  v10 = v9;
LABEL_12:
  if ( v10 < 0 )
    return (unsigned int)v10;
  if ( v6 <= 2 )
    return (unsigned int)-2147483643;
  v11 = ppszDestEnd[0];
  v12 = v6 - 2;
  pcbRemaining = v12;
  *ppszDestEnd[0] = 0;
  v13 = v11 + 1;
  ppszDestEnd[0] = v11 + 1;
  if ( v5 <= 0 )
    goto LABEL_20;
  if ( v5 <= 2 )
  {
    LODWORD(v24) = a4[6];
    LODWORD(v23) = a4[5];
    v14 = RtlStringCbPrintfExW(v13, v12, ppszDestEnd, &pcbRemaining, 0, L"USB\\Class_%02x&SubClass_%02x", v23, v24);
    goto LABEL_19;
  }
  if ( v5 != 3 )
  {
LABEL_20:
    v15 = v11;
    v16 = v12 + 2;
    goto LABEL_21;
  }
  LODWORD(v23) = a4[5];
  v14 = RtlStringCbPrintfExW(v13, v12, ppszDestEnd, &pcbRemaining, 0, L"USB\\Class_%02x&SubClass_Modem", v23);
LABEL_19:
  v15 = ppszDestEnd[0];
  v10 = v14;
  v16 = pcbRemaining;
LABEL_21:
  if ( v10 >= 0 )
  {
    if ( v16 <= 2 )
      return (unsigned int)-2147483643;
    v17 = v16 - 2;
    *v15 = 0;
    v18 = v15 + 1;
    pcbRemaining = v17;
    ppszDestEnd[0] = v18;
    if ( (unsigned int)(v5 - 1) > 3 )
    {
      v21 = v18 - 1;
      v20 = v17 + 2;
    }
    else
    {
      LODWORD(v23) = a4[5];
      v19 = RtlStringCbPrintfExW(v18, v17, ppszDestEnd, &pcbRemaining, 0, L"USB\\Class_%02x", v23);
      v20 = pcbRemaining;
      v10 = v19;
      v21 = ppszDestEnd[0];
    }
    if ( v10 >= 0 )
    {
      if ( v20 > 4 )
      {
        *(_DWORD *)v21 = 0;
        *a3 = 1024 - (v20 - 4);
        return (unsigned int)v10;
      }
      return (unsigned int)-2147483643;
    }
  }
  return (unsigned int)v10;
}

/*
 * XREFs of IsWellKnownSid @ 0x180073310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsWellKnownSid(PSID pSid, WELL_KNOWN_SID_TYPE WellKnownSidType)
{
  PSID_IDENTIFIER_AUTHORITY v4; // rax
  PSID_IDENTIFIER_AUTHORITY v5; // r14
  UCHAR v6; // di
  int v7; // ebp
  int v8; // ecx
  ULONG v9; // ecx
  _DWORD *v10; // r15
  unsigned int v11; // ebx
  PULONG v12; // rax
  __int64 v13; // rcx
  ULONG v14; // edx
  _DWORD *v15; // rax
  int v16; // eax
  __int64 v17; // rdx
  int v18; // ecx
  int v19; // ecx
  ULONG v20; // ecx
  int v21; // ecx
  int v22; // ecx

  if ( !RtlValidSid(pSid) )
  {
    LODWORD(v4) = 0;
    return (int)v4;
  }
  RtlSetLastWin32Error(0);
  v4 = RtlIdentifierAuthoritySid(pSid);
  v5 = v4;
  if ( !v4 )
    return (int)v4;
  v6 = *RtlSubAuthorityCountSid(pSid);
  if ( !v6 )
  {
    v21 = *(_DWORD *)v5->Value;
    if ( !*(_DWORD *)v5->Value )
      v21 = *(unsigned __int16 *)&v5->Value[4] - 1280;
    if ( !v21 )
    {
      v16 = 7;
      v7 = 1;
      goto LABEL_24;
    }
    goto LABEL_16;
  }
  v7 = 1;
  if ( v6 == 1 )
  {
    v17 = 0LL;
    while ( 1 )
    {
      v18 = *(_DWORD *)v5->Value - *((_DWORD *)&KnownAuthoritiesAndDomains + 6 * v17);
      if ( *(_DWORD *)v5->Value == *((_DWORD *)&KnownAuthoritiesAndDomains + 6 * v17) )
        v18 = *(unsigned __int16 *)&v5->Value[4] - *((unsigned __int16 *)&KnownAuthoritiesAndDomains + 12 * v17 + 2);
      if ( !v18 )
        break;
      v17 = (unsigned int)(v17 + 1);
      if ( (unsigned int)v17 >= 0xD )
        goto LABEL_48;
    }
    v10 = (_DWORD *)*((_QWORD *)&KnownAuthoritiesAndDomains + 3 * v17 + 1);
    v11 = *((_DWORD *)&KnownAuthoritiesAndDomains + 6 * v17 + 4);
    if ( v10 )
      goto LABEL_12;
LABEL_48:
    v22 = *(_DWORD *)v5->Value;
    if ( !*(_DWORD *)v5->Value )
      v22 = *(unsigned __int16 *)&v5->Value[4] - 4096;
    if ( v22 )
      goto LABEL_16;
    v10 = &SecurityMandatorySids;
    v11 = 6;
    if ( !&SecurityMandatorySids )
      goto LABEL_16;
LABEL_12:
    v12 = RtlSubAuthoritySid(pSid, (unsigned int)v6 - 1);
    v13 = 0LL;
    v14 = *v12;
    if ( v11 )
    {
      v15 = v10;
      while ( v14 != *v15 )
      {
        v13 = (unsigned int)(v13 + 1);
        v15 += 2;
        if ( (unsigned int)v13 >= v11 )
          goto LABEL_16;
      }
      v16 = v10[2 * v13 + 1];
LABEL_24:
      if ( v16 == WellKnownSidType )
        goto LABEL_17;
      goto LABEL_16;
    }
    goto LABEL_16;
  }
  v8 = *(_DWORD *)v5->Value;
  if ( !*(_DWORD *)v5->Value )
    v8 = *(unsigned __int16 *)&v5->Value[4] - 1280;
  if ( v8 )
  {
    v19 = *(_DWORD *)v5->Value;
    if ( !*(_DWORD *)v5->Value )
      v19 = *(unsigned __int16 *)&v5->Value[4] - 3840;
    if ( v19 )
      goto LABEL_16;
    v20 = *RtlSubAuthoritySid(pSid, 0);
    if ( v20 == 2 )
    {
      if ( v6 != 2 )
        goto LABEL_16;
      v10 = &ApplicationPackageTypeSids;
      v11 = 1;
    }
    else
    {
      if ( v20 != 3 || v6 != 2 )
        goto LABEL_16;
      v10 = &ApplicationCapabilityTypeSids;
      v11 = 12;
    }
    goto LABEL_12;
  }
  v9 = *RtlSubAuthoritySid(pSid, 0);
  switch ( v9 )
  {
    case 0x20u:
      if ( v6 != 2 )
        goto LABEL_16;
      v10 = &BuiltinDomainSids;
      v11 = 32;
      goto LABEL_12;
    case 0x15u:
      if ( v6 != 5 )
        goto LABEL_16;
      v10 = &AccountDomainSids;
      v11 = 22;
      goto LABEL_12;
    case 5u:
      if ( v6 == 3 )
      {
        v16 = 21;
        goto LABEL_24;
      }
      goto LABEL_16;
    case 0x40u:
      if ( v6 != 2 )
        goto LABEL_16;
      v10 = &SecurityPackageSids;
      v11 = 3;
      goto LABEL_12;
    case 0x41u:
      if ( v6 != 2 )
        goto LABEL_16;
      v10 = &CredTypeSids;
      v11 = 1;
      goto LABEL_12;
  }
  if ( v9 == 84
    && v6 == 6
    && !*RtlSubAuthoritySid(pSid, 1u)
    && !*RtlSubAuthoritySid(pSid, 2u)
    && !*RtlSubAuthoritySid(pSid, 3u)
    && !*RtlSubAuthoritySid(pSid, 4u)
    && !*RtlSubAuthoritySid(pSid, 5u) )
  {
    v16 = 98;
    goto LABEL_24;
  }
LABEL_16:
  v7 = 0;
LABEL_17:
  LODWORD(v4) = v7;
  return (int)v4;
}

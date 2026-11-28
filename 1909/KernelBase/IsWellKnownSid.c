/*
 * XREFs of IsWellKnownSid @ 0x1800838E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsWellKnownSid(PSID pSid, WELL_KNOWN_SID_TYPE WellKnownSidType)
{
  PSID_IDENTIFIER_AUTHORITY v4; // r14
  UCHAR v5; // di
  BOOL v6; // ebp
  int v7; // ecx
  ULONG v8; // ecx
  _DWORD *v9; // r15
  unsigned int v10; // ebx
  PULONG v11; // rax
  __int64 v12; // rcx
  ULONG v13; // edx
  _DWORD *i; // rax
  int v16; // eax
  __int64 v17; // rdx
  int v18; // ecx
  int v19; // ecx
  ULONG v20; // ecx
  int v21; // ecx
  int v22; // ecx

  if ( RtlValidSid(pSid) )
  {
    RtlSetLastWin32Error(0);
    v4 = RtlIdentifierAuthoritySid(pSid);
    if ( v4 )
    {
      v5 = *RtlSubAuthorityCountSid(pSid);
      if ( !v5 )
      {
        v21 = *(_DWORD *)v4->Value;
        if ( !*(_DWORD *)v4->Value )
          v21 = *(unsigned __int16 *)&v4->Value[4] - 1280;
        if ( !v21 )
        {
          v16 = 7;
          v6 = 1;
          goto LABEL_24;
        }
        return 0;
      }
      v6 = 1;
      if ( v5 == 1 )
      {
        v17 = 0LL;
        while ( 1 )
        {
          v18 = *(_DWORD *)v4->Value - *((_DWORD *)&KnownAuthoritiesAndDomains + 6 * v17);
          if ( *(_DWORD *)v4->Value == *((_DWORD *)&KnownAuthoritiesAndDomains + 6 * v17) )
            v18 = *(unsigned __int16 *)&v4->Value[4] - *((unsigned __int16 *)&KnownAuthoritiesAndDomains + 12 * v17 + 2);
          if ( !v18 )
            break;
          v17 = (unsigned int)(v17 + 1);
          if ( (unsigned int)v17 >= 0xD )
            goto LABEL_48;
        }
        v9 = (_DWORD *)*((_QWORD *)&KnownAuthoritiesAndDomains + 3 * v17 + 1);
        v10 = *((_DWORD *)&KnownAuthoritiesAndDomains + 6 * v17 + 4);
        if ( v9 )
          goto LABEL_12;
LABEL_48:
        v22 = *(_DWORD *)v4->Value;
        if ( !*(_DWORD *)v4->Value )
          v22 = *(unsigned __int16 *)&v4->Value[4] - 4096;
        if ( v22 )
          return 0;
        v9 = &SecurityMandatorySids;
        v10 = 6;
        if ( !&SecurityMandatorySids )
          return 0;
      }
      else
      {
        v7 = *(_DWORD *)v4->Value;
        if ( !*(_DWORD *)v4->Value )
          v7 = *(unsigned __int16 *)&v4->Value[4] - 1280;
        if ( v7 )
        {
          v19 = *(_DWORD *)v4->Value;
          if ( !*(_DWORD *)v4->Value )
            v19 = *(unsigned __int16 *)&v4->Value[4] - 3840;
          if ( v19 )
            return 0;
          v20 = *RtlSubAuthoritySid(pSid, 0);
          if ( v20 == 2 )
          {
            if ( v5 != 2 )
              return 0;
            v9 = &ApplicationPackageTypeSids;
            v10 = 1;
          }
          else
          {
            if ( v5 != 2 || v20 != 3 )
              return 0;
            v9 = &ApplicationCapabilityTypeSids;
            v10 = 12;
          }
        }
        else
        {
          v8 = *RtlSubAuthoritySid(pSid, 0);
          switch ( v8 )
          {
            case 0x20u:
              if ( v5 != 2 )
                return 0;
              v9 = &BuiltinDomainSids;
              v10 = 32;
              break;
            case 0x15u:
              if ( v5 != 5 )
                return 0;
              v9 = &AccountDomainSids;
              v10 = 22;
              break;
            case 5u:
              if ( v5 == 3 )
              {
                v16 = 21;
                goto LABEL_24;
              }
              return 0;
            case 0x40u:
              if ( v5 != 2 )
                return 0;
              v9 = &SecurityPackageSids;
              v10 = 3;
              break;
            case 0x41u:
              if ( v5 != 2 )
                return 0;
              v9 = &CredTypeSids;
              v10 = 1;
              break;
            default:
              if ( v8 == 84
                && v5 == 6
                && !*RtlSubAuthoritySid(pSid, 1u)
                && !*RtlSubAuthoritySid(pSid, 2u)
                && !*RtlSubAuthoritySid(pSid, 3u)
                && !*RtlSubAuthoritySid(pSid, 4u)
                && !*RtlSubAuthoritySid(pSid, 5u) )
              {
                v16 = 98;
                goto LABEL_24;
              }
              return 0;
          }
        }
      }
LABEL_12:
      v11 = RtlSubAuthoritySid(pSid, (unsigned int)v5 - 1);
      v12 = 0LL;
      v13 = *v11;
      if ( v10 )
      {
        for ( i = v9; v13 != *i; i += 2 )
        {
          v12 = (unsigned int)(v12 + 1);
          if ( (unsigned int)v12 >= v10 )
            return 0;
        }
        v16 = v9[2 * v12 + 1];
LABEL_24:
        if ( v16 == WellKnownSidType )
          return v6;
        return 0;
      }
      return 0;
    }
  }
  return 0;
}

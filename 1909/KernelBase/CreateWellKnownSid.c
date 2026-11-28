/*
 * XREFs of CreateWellKnownSid @ 0x180083600
 * Callers:
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x180001008 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 */

BOOL __stdcall CreateWellKnownSid(WELL_KNOWN_SID_TYPE WellKnownSidType, PSID DomainSid, PSID pSid, DWORD *cbSid)
{
  unsigned int v8; // ebx
  ULONG v9; // r13d
  _UNKNOWN **v10; // rax
  unsigned int v11; // ecx
  __int64 v12; // r8
  UCHAR v13; // di
  ULONG v14; // eax
  DWORD v15; // ecx
  int v16; // eax
  ULONG v18; // ecx
  UCHAR v19; // di
  PUCHAR v20; // rax
  PULONG v21; // rax

  if ( DomainSid && !RtlValidSid(DomainSid) || !cbSid || WellKnownSidType == WinLogonIdsSid )
    goto LABEL_49;
  v8 = 4;
  v9 = 0;
  if ( WellKnownSidType != WinUserModeDriversSid )
  {
    v8 = 0;
    v10 = &off_180107448;
    do
    {
      v11 = 0;
      if ( *((_DWORD *)v10 + 2) )
      {
        v12 = (__int64)*v10;
        while ( WellKnownSidType != *(_DWORD *)(v12 + 8LL * v11 + 4) )
        {
          if ( ++v11 >= *((_DWORD *)v10 + 2) )
            goto LABEL_10;
        }
        v9 = *(_DWORD *)(v12 + 8LL * v11);
        goto LABEL_13;
      }
LABEL_10:
      ++v8;
      v10 += 3;
    }
    while ( v8 < 0xD );
    if ( WellKnownSidType != WinNtAuthoritySid )
      goto LABEL_49;
    v8 = 4;
    goto LABEL_58;
  }
LABEL_13:
  if ( v8 == 8 )
    goto LABEL_16;
  if ( v8 > 8 )
  {
    if ( v8 == 9 )
    {
      v13 = (WellKnownSidType == WinThisOrganizationCertificateSid) + 1;
      goto LABEL_20;
    }
    if ( v8 != 10 && v8 != 11 )
    {
      v13 = 1;
      goto LABEL_20;
    }
    goto LABEL_34;
  }
  if ( v8 <= 4 )
  {
LABEL_16:
    if ( WellKnownSidType == WinNtAuthoritySid )
    {
LABEL_58:
      v13 = 0;
      goto LABEL_20;
    }
    if ( WellKnownSidType != WinThisOrganizationCertificateSid )
    {
      v13 = 1;
      if ( WellKnownSidType == WinUserModeDriversSid )
        v13 = 6;
      goto LABEL_20;
    }
LABEL_34:
    v13 = 2;
    goto LABEL_20;
  }
  if ( v8 != 6 )
    goto LABEL_34;
  if ( !DomainSid )
    goto LABEL_49;
  v19 = *RtlSubAuthorityCountSid(DomainSid);
  if ( v19 == 15 )
    goto LABEL_49;
  v13 = v19 + 1;
LABEL_20:
  v14 = RtlLengthRequiredSid(v13);
  v15 = *cbSid;
  *cbSid = v14;
  if ( v15 < v14 )
  {
    v18 = 122;
LABEL_45:
    RtlSetLastWin32Error(v18);
    return 0;
  }
  if ( !pSid )
  {
LABEL_49:
    v18 = 87;
    goto LABEL_45;
  }
  if ( v8 <= 5 || v8 != 6 )
  {
    v16 = RtlInitializeSid(pSid, (PSID_IDENTIFIER_AUTHORITY)&KnownAuthoritiesAndDomains + 4 * v8, v13);
    if ( v16 >= 0 )
    {
      switch ( v8 )
      {
        case 5u:
          *RtlSubAuthoritySid(pSid, 0) = 32;
          break;
        case 7u:
          *RtlSubAuthoritySid(pSid, 0) = 64;
          break;
        case 9u:
          *RtlSubAuthoritySid(pSid, 0) = 65;
          break;
        case 0xAu:
          *RtlSubAuthoritySid(pSid, 0) = 2;
          break;
        case 0xBu:
          *RtlSubAuthoritySid(pSid, 0) = 3;
          break;
        default:
          if ( WellKnownSidType == WinUserModeDriversSid && v8 == 4 )
          {
            *RtlSubAuthoritySid(pSid, 0) = 84;
            v21 = RtlSubAuthoritySid(pSid, 1u);
            memset_0(v21, 0, 4LL * v13 - 4);
          }
          break;
      }
      goto LABEL_30;
    }
    goto LABEL_62;
  }
  v16 = RtlCopySid(v14, pSid, DomainSid);
  if ( v16 < 0 )
  {
LABEL_62:
    BaseSetLastNTError(v16);
    return 0;
  }
  v20 = RtlSubAuthorityCountSid(pSid);
  ++*v20;
LABEL_30:
  if ( v13 )
    *RtlSubAuthoritySid(pSid, (unsigned int)v13 - 1) = v9;
  return 1;
}

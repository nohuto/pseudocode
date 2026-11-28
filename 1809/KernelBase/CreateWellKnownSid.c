/*
 * XREFs of CreateWellKnownSid @ 0x18005B940
 * Callers:
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x180001DC0 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

BOOL __stdcall CreateWellKnownSid(WELL_KNOWN_SID_TYPE WellKnownSidType, PSID DomainSid, PSID pSid, DWORD *cbSid)
{
  UCHAR v8; // di
  unsigned int v9; // ebx
  _BOOL8 v10; // rax
  ULONG v11; // r13d
  _UNKNOWN **v12; // rdx
  unsigned int v13; // ecx
  __int64 v14; // r9
  ULONG v15; // eax
  DWORD v16; // ecx
  int v17; // eax
  ULONG v19; // ecx
  UCHAR v20; // di
  PUCHAR v21; // rax
  PULONG v22; // rax

  v8 = 0;
  if ( DomainSid && !RtlValidSid(DomainSid) || !cbSid || WellKnownSidType == WinLogonIdsSid )
    goto LABEL_51;
  v9 = 4;
  v10 = WellKnownSidType == WinUserModeDriversSid;
  v11 = 0;
  if ( WellKnownSidType == WinUserModeDriversSid )
  {
LABEL_58:
    if ( !v10 )
    {
      if ( WellKnownSidType != WinNtAuthoritySid )
        goto LABEL_51;
      v9 = 4;
      goto LABEL_61;
    }
  }
  else
  {
    v9 = 0;
    v12 = &off_180109278;
    while ( 1 )
    {
      v13 = 0;
      if ( *((_DWORD *)v12 + 2) )
      {
        v14 = (__int64)*v12;
        while ( WellKnownSidType != *(_DWORD *)(v14 + 8LL * v13 + 4) )
        {
          if ( ++v13 >= *((_DWORD *)v12 + 2) )
            goto LABEL_10;
        }
        v11 = *(_DWORD *)(v14 + 8LL * v13);
        LODWORD(v10) = 1;
      }
LABEL_10:
      if ( v10 )
        break;
      ++v9;
      v12 += 3;
      if ( v9 >= 0xD )
        goto LABEL_58;
    }
  }
  if ( v9 == 8 )
  {
LABEL_17:
    if ( WellKnownSidType != WinNtAuthoritySid )
    {
      if ( WellKnownSidType != WinThisOrganizationCertificateSid )
      {
        v8 = 1;
        if ( WellKnownSidType == WinUserModeDriversSid )
          v8 = 6;
        goto LABEL_21;
      }
LABEL_35:
      v8 = 2;
      goto LABEL_21;
    }
LABEL_61:
    v8 = 0;
    goto LABEL_21;
  }
  if ( v9 > 8 )
  {
    switch ( v9 )
    {
      case 9u:
        v8 = (WellKnownSidType == WinThisOrganizationCertificateSid) + 1;
        break;
      case 0xAu:
      case 0xBu:
        goto LABEL_35;
      case 0xCu:
        v8 = 1;
        break;
    }
  }
  else
  {
    if ( v9 <= 4 )
      goto LABEL_17;
    if ( v9 != 6 )
      goto LABEL_35;
    if ( !DomainSid )
      goto LABEL_51;
    v20 = *RtlSubAuthorityCountSid(DomainSid);
    if ( v20 == 15 )
      goto LABEL_51;
    v8 = v20 + 1;
  }
LABEL_21:
  v15 = RtlLengthRequiredSid(v8);
  v16 = *cbSid;
  *cbSid = v15;
  if ( v16 < v15 )
  {
    v19 = 122;
LABEL_47:
    RtlSetLastWin32Error(v19);
    return 0;
  }
  if ( !pSid )
  {
LABEL_51:
    v19 = 87;
    goto LABEL_47;
  }
  if ( v9 <= 5 )
    goto LABEL_24;
  if ( v9 == 6 )
  {
    v17 = RtlCopySid(v15, pSid, DomainSid);
    if ( v17 < 0 )
    {
LABEL_67:
      BaseSetLastNTError(v17);
      return 0;
    }
    v21 = RtlSubAuthorityCountSid(pSid);
    ++*v21;
  }
  else if ( v9 <= 0xC )
  {
LABEL_24:
    v17 = RtlInitializeSid(pSid, (PSID_IDENTIFIER_AUTHORITY)&KnownAuthoritiesAndDomains + 4 * v9, v8);
    if ( v17 >= 0 )
    {
      switch ( v9 )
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
          if ( WellKnownSidType == WinUserModeDriversSid && v9 == 4 )
          {
            *RtlSubAuthoritySid(pSid, 0) = 84;
            v22 = RtlSubAuthoritySid(pSid, 1u);
            memset_0(v22, 0, 4LL * v8 - 4);
          }
          break;
      }
      goto LABEL_31;
    }
    goto LABEL_67;
  }
LABEL_31:
  if ( v8 )
    *RtlSubAuthoritySid(pSid, (unsigned int)v8 - 1) = v11;
  return 1;
}

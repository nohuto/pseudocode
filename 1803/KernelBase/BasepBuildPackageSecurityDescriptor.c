/*
 * XREFs of BasepBuildPackageSecurityDescriptor @ 0x18001E6E8
 * Callers:
 *     BasepCreateLowBoxObjectDirectories @ 0x18001DD90 (BasepCreateLowBoxObjectDirectories.c)
 * Callees:
 *     BasepIsLogonSid @ 0x18001EBAC (BasepIsLogonSid.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

NTSTATUS __fastcall BasepBuildPackageSecurityDescriptor(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PSID Sid,
        PSID pSid,
        char a4,
        PSECURITY_DESCRIPTOR SecurityDescriptora)
{
  char v5; // r14
  NTSTATUS result; // eax
  NTSTATUS Acl; // ebx
  ULONG v12; // eax
  int v13; // edi
  ULONG v14; // esi
  int v15; // r12d
  int v16; // r15d
  ULONG v17; // ebx
  ULONG v18; // esi
  ACL *Heap; // rax
  ACL *v20; // rdi
  ULONG i; // ebx
  PSID v22; // rsi
  ULONG AclRevision; // [rsp+60h] [rbp-61h] BYREF
  BOOLEAN DaclDefaulted; // [rsp+64h] [rbp-5Dh] BYREF
  BOOLEAN DaclPresent[3]; // [rsp+65h] [rbp-5Ch] BYREF
  PSID P; // [rsp+68h] [rbp-59h] BYREF
  PSID v27; // [rsp+70h] [rbp-51h] BYREF
  PSID v28; // [rsp+78h] [rbp-49h] BYREF
  PACL Dacl; // [rsp+80h] [rbp-41h] BYREF
  PVOID Ace; // [rsp+88h] [rbp-39h] BYREF
  int v31; // [rsp+90h] [rbp-31h]
  int v32; // [rsp+94h] [rbp-2Dh]
  PVOID AceList; // [rsp+98h] [rbp-29h] BYREF
  PSID pSida; // [rsp+A0h] [rbp-21h]
  PSECURITY_DESCRIPTOR v35; // [rsp+A8h] [rbp-19h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+B0h] [rbp-11h] BYREF
  _SID_IDENTIFIER_AUTHORITY v37; // [rsp+B8h] [rbp-9h] BYREF
  ULONG Information; // [rsp+C0h] [rbp-1h] BYREF
  int v39; // [rsp+C4h] [rbp+3h]

  v5 = 0;
  pSida = Sid;
  v35 = SecurityDescriptora;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  *(_DWORD *)v37.Value = 0;
  *(_WORD *)&v37.Value[4] = 256;
  P = 0LL;
  v28 = 0LL;
  v27 = 0LL;
  result = RtlCreateSecurityDescriptor(SecurityDescriptora, 1u);
  if ( result < 0 )
    return result;
  result = RtlGetDaclSecurityDescriptor(SecurityDescriptor, DaclPresent, &Dacl, &DaclDefaulted);
  if ( result < 0 )
    return result;
  Acl = RtlQueryInformationAcl(Dacl, &Information, 0xCu, AclSizeInformation);
  if ( Acl >= 0 )
  {
    Acl = RtlQueryInformationAcl(Dacl, &AclRevision, 4u, AclRevisionInformation);
    if ( Acl >= 0 )
    {
      v12 = RtlLengthSid(Sid);
      v13 = 0;
      v14 = 0;
      v31 = v39 + 16 + 2 * v12;
      v32 = a4 & 1;
      if ( (a4 & 1) != 0 )
      {
        Acl = RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x20u, 0x220u, 0, 0, 0, 0, 0, 0, &P);
        if ( Acl < 0 )
          goto LABEL_36;
        v13 = 1;
        v14 = RtlLengthSid(P);
      }
      v15 = a4 & 4;
      if ( (a4 & 4) != 0 )
      {
        Acl = RtlAllocateAndInitializeSid(&v37, 1u, 0, 0, 0, 0, 0, 0, 0, 0, &v27);
        if ( Acl < 0 )
          goto LABEL_36;
        ++v13;
        v14 += RtlLengthSid(v27);
      }
      v16 = a4 & 2;
      if ( !v16 )
      {
LABEL_12:
        v17 = 0;
        if ( Information )
        {
          while ( RtlGetAce(Dacl, v17, &Ace) >= 0 )
          {
            if ( RtlEqualSid(pSid, (char *)Ace + 8) )
            {
              v5 = 1;
              goto LABEL_18;
            }
            if ( ++v17 >= Information )
              break;
          }
        }
        v13 += 2;
        v14 += 2 * RtlLengthSid(pSid);
LABEL_18:
        v18 = (v14 + 8 * v13 + v31 + 3) & 0xFFFFFFFC;
        Heap = (ACL *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
        v20 = Heap;
        if ( !Heap )
          return -1073741801;
        memset_0(Heap, 0, v18);
        Acl = RtlCreateAcl(v20, v18, AclRevision);
        if ( Acl < 0 )
          goto LABEL_52;
        Acl = RtlGetAce(Dacl, 0, &AceList);
        if ( Acl < 0 )
          goto LABEL_52;
        Acl = RtlAddAce(v20, AclRevision, 0, AceList, v39 - 8);
        if ( Acl < 0 )
          goto LABEL_52;
        for ( i = 0; i < Information; ++i )
        {
          if ( RtlGetAce(v20, i, &Ace) < 0 )
            break;
          if ( (unsigned __int8)BasepIsLogonSid((char *)Ace + 8) && (*((_BYTE *)Ace + 1) & 8) == 0 )
            *((_DWORD *)Ace + 1) = 983055;
        }
        if ( !v5 )
        {
          Acl = RtlAddAccessAllowedAce(v20, AclRevision, 0xF000Fu, pSid);
          if ( Acl < 0 )
            goto LABEL_52;
          Acl = RtlAddAccessAllowedAceEx(v20, AclRevision, 0xBu, 0x10000000u, pSid);
          if ( Acl < 0 )
            goto LABEL_52;
        }
        if ( (v22 = pSida, Acl = RtlAddAccessAllowedAce(v20, AclRevision, 0xF000Fu, pSida), Acl < 0)
          || (Acl = RtlAddAccessAllowedAceEx(v20, AclRevision, 0xBu, 0x10000000u, v22), Acl < 0)
          || v32 && (Acl = RtlAddAccessAllowedAceEx(v20, AclRevision, 0xBu, 0x10000000u, P), Acl < 0)
          || v15 && (Acl = RtlAddAccessAllowedAceEx(v20, AclRevision, 0xBu, 0xA0000000, v27), Acl < 0)
          || v16 && (Acl = RtlAddAccessAllowedAceEx(v20, AclRevision, 0xBu, 0xA0000000, v28), Acl < 0)
          || (Acl = RtlSetDaclSecurityDescriptor(v35, 1u, v20, 0), Acl < 0) )
        {
LABEL_52:
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
        }
        goto LABEL_36;
      }
      Acl = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0xCu, 0, 0, 0, 0, 0, 0, 0, &v28);
      if ( Acl >= 0 )
      {
        ++v13;
        v14 += RtlLengthSid(v28);
        goto LABEL_12;
      }
    }
  }
LABEL_36:
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v27 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v27);
  if ( v28 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v28);
  return Acl;
}

/*
 * XREFs of TxfSecureMetadata @ 0x1C002E590
 * Callers:
 *     TxfInitializeTxfSystemDirectory @ 0x1C018118C (TxfInitializeTxfSystemDirectory.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C00218B8 (NtfsDereferenceSharedSecurity.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     NtfsUpdateStandardInformation @ 0x1C0110820 (NtfsUpdateStandardInformation.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C011DE28 (NtfsCacheSharedSecurityByDescriptor.c)
 */

void __fastcall TxfSecureMetadata(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v4; // rsi
  volatile signed __int32 *SubjectContext; // r15
  ULONG v6; // eax
  unsigned __int8 *PoolWithTag; // r13
  ULONG v8; // eax
  unsigned __int8 *v9; // rbx
  ACL *v10; // r14
  NTSTATUS Acl; // eax
  PSID v12; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  __int64 v14; // rax
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+40h] [rbp-A8h] BYREF
  int v16; // [rsp+48h] [rbp-A0h]
  PSID Sid; // [rsp+50h] [rbp-98h]
  volatile signed __int32 *v18[2]; // [rsp+58h] [rbp-90h] BYREF
  ACL *v19; // [rsp+68h] [rbp-80h]
  unsigned __int8 *v20; // [rsp+70h] [rbp-78h]
  volatile signed __int32 *v21; // [rsp+78h] [rbp-70h]
  __int64 v22; // [rsp+80h] [rbp-68h]
  _BYTE SecurityDescriptor[32]; // [rsp+88h] [rbp-60h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-40h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+B0h] [rbp-38h] BYREF

  v22 = a2;
  v19 = 0LL;
  NewDescriptor = 0LL;
  v4 = 0LL;
  v21 = 0LL;
  v16 = 0;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v24 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  SubjectContext = (volatile signed __int32 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, 0x3066744Eu);
  v18[1] = SubjectContext;
  SeCaptureSubjectContext((PSECURITY_SUBJECT_CONTEXT)SubjectContext);
  v6 = RtlLengthRequiredSid(2u);
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v6, 0x3066744Eu);
  v20 = PoolWithTag;
  RtlInitializeSid(PoolWithTag, &IdentifierAuthority, 2u);
  *RtlSubAuthoritySid(PoolWithTag, 0) = 32;
  *RtlSubAuthoritySid(PoolWithTag, 1u) = 544;
  v8 = RtlLengthRequiredSid(1u);
  v9 = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v8, 0x3066744Eu);
  Sid = v9;
  RtlInitializeSid(v9, &IdentifierAuthority, 1u);
  *RtlSubAuthoritySid(v9, 0) = 18;
  LODWORD(v9) = 4 * (PoolWithTag[1] + v9[1]) + 56;
  v10 = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)v9, 0x3066744Eu);
  v19 = v10;
  Acl = RtlCreateAcl(v10, (ULONG)v9, 2u);
  v12 = Sid;
  if ( Acl >= 0
    && RtlAddAccessAllowedAce(v10, 2u, 0x10000000u, Sid) >= 0
    && RtlAddAccessAllowedAce(v10, 2u, 0x80000000, PoolWithTag) >= 0
    && RtlCreateSecurityDescriptor(SecurityDescriptor, 1u) >= 0
    && RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v10, 0) >= 0 )
  {
    GenericMapping = IoGetFileObjectGenericMapping();
    if ( SeAssignSecurity(
           0LL,
           SecurityDescriptor,
           &NewDescriptor,
           0,
           (PSECURITY_SUBJECT_CONTEXT)SubjectContext,
           GenericMapping,
           PoolType) < 0 )
    {
      NewDescriptor = 0LL;
    }
    else
    {
      RtlLengthSecurityDescriptor(NewDescriptor);
      SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)SubjectContext);
      v4 = *(volatile signed __int32 **)(a2 + 208);
      v21 = v4;
      v16 = *(_DWORD *)(a2 + 272);
      *(_QWORD *)(a2 + 208) = 0LL;
      v14 = NtfsCacheSharedSecurityByDescriptor(a1);
      *(_QWORD *)(a2 + 208) = v14;
      *(_DWORD *)(a2 + 272) = *(_DWORD *)(v14 + 12);
      NtfsUpdateStandardInformation(a1, a2, 0LL);
      v12 = Sid;
    }
  }
  if ( NewDescriptor )
    SeDeassignSecurity(&NewDescriptor);
  if ( SubjectContext )
    ExFreePoolWithTag((PVOID)SubjectContext, 0);
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  ExFreePoolWithTag(PoolWithTag, 0);
  ExFreePoolWithTag(v12, 0);
  if ( v4 )
  {
    v18[0] = v4;
    NtfsDereferenceSharedSecurity(v18);
  }
}

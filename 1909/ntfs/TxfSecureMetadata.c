/*
 * XREFs of TxfSecureMetadata @ 0x1C002BC18
 * Callers:
 *     TxfInitializeTxfSystemDirectory @ 0x1C0167EB4 (TxfInitializeTxfSystemDirectory.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0013234 (NtfsDereferenceSharedSecurity.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C9590 (NtfsUpdateStandardInformation.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00D3F9C (NtfsCacheSharedSecurityByDescriptor.c)
 */

void __fastcall TxfSecureMetadata(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v4; // rsi
  struct _SECURITY_SUBJECT_CONTEXT *SubjectContext; // r15
  ULONG v6; // eax
  unsigned __int8 *PoolWithTag; // r13
  ULONG v8; // eax
  unsigned __int8 *v9; // rbx
  SIZE_T v10; // rbx
  ACL *v11; // r14
  NTSTATUS Acl; // eax
  PSID v13; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  __int64 v15; // rax
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+40h] [rbp-A8h] BYREF
  PSID Sid; // [rsp+48h] [rbp-A0h]
  volatile signed __int32 *v18; // [rsp+50h] [rbp-98h] BYREF
  int v19; // [rsp+58h] [rbp-90h]
  struct _SECURITY_SUBJECT_CONTEXT *v20; // [rsp+60h] [rbp-88h]
  ACL *v21; // [rsp+68h] [rbp-80h]
  unsigned __int8 *v22; // [rsp+70h] [rbp-78h]
  volatile signed __int32 *v23; // [rsp+78h] [rbp-70h]
  __int64 v24; // [rsp+80h] [rbp-68h]
  _BYTE SecurityDescriptor[40]; // [rsp+88h] [rbp-60h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+B0h] [rbp-38h] BYREF

  v24 = a2;
  v21 = 0LL;
  NewDescriptor = 0LL;
  v4 = 0LL;
  v23 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  SubjectContext = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x3066744Eu);
  v20 = SubjectContext;
  SeCaptureSubjectContext(SubjectContext);
  v6 = RtlLengthRequiredSid(2u);
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)17, v6, 0x3066744Eu);
  v22 = PoolWithTag;
  RtlInitializeSid(PoolWithTag, &IdentifierAuthority, 2u);
  *RtlSubAuthoritySid(PoolWithTag, 0) = 32;
  *RtlSubAuthoritySid(PoolWithTag, 1u) = 544;
  v8 = RtlLengthRequiredSid(1u);
  v9 = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)17, v8, 0x3066744Eu);
  Sid = v9;
  RtlInitializeSid(v9, &IdentifierAuthority, 1u);
  *RtlSubAuthoritySid(v9, 0) = 18;
  v10 = 4 * (PoolWithTag[1] + (unsigned int)v9[1]) + 56;
  v11 = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)17, v10, 0x3066744Eu);
  v21 = v11;
  Acl = RtlCreateAcl(v11, v10, 2u);
  v13 = Sid;
  if ( Acl >= 0
    && RtlAddAccessAllowedAce(v11, 2u, 0x10000000u, Sid) >= 0
    && RtlAddAccessAllowedAce(v11, 2u, 0x80000000, PoolWithTag) >= 0
    && RtlCreateSecurityDescriptor(SecurityDescriptor, 1u) >= 0
    && RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v11, 0) >= 0 )
  {
    GenericMapping = IoGetFileObjectGenericMapping();
    if ( SeAssignSecurity(0LL, SecurityDescriptor, &NewDescriptor, 0, SubjectContext, GenericMapping, PagedPool) < 0 )
    {
      NewDescriptor = 0LL;
    }
    else
    {
      RtlLengthSecurityDescriptor(NewDescriptor);
      SeReleaseSubjectContext(SubjectContext);
      v4 = *(volatile signed __int32 **)(a2 + 208);
      v23 = v4;
      v19 = *(_DWORD *)(a2 + 272);
      *(_QWORD *)(a2 + 208) = 0LL;
      v15 = NtfsCacheSharedSecurityByDescriptor(a1);
      *(_QWORD *)(a2 + 208) = v15;
      *(_DWORD *)(a2 + 272) = *(_DWORD *)(v15 + 12);
      NtfsUpdateStandardInformation(a1, a2, 0LL);
      v13 = Sid;
    }
  }
  if ( NewDescriptor )
    SeDeassignSecurity(&NewDescriptor);
  if ( SubjectContext )
    ExFreePoolWithTag(SubjectContext, 0);
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  ExFreePoolWithTag(PoolWithTag, 0);
  ExFreePoolWithTag(v13, 0);
  if ( v4 )
  {
    v18 = v4;
    NtfsDereferenceSharedSecurity(&v18);
  }
}

/*
 * XREFs of TxfSecureMetadata @ 0x1C002C018
 * Callers:
 *     TxfInitializeTxfSystemDirectory @ 0x1C0155878 (TxfInitializeTxfSystemDirectory.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0013A48 (NtfsDereferenceSharedSecurity.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C01171FC (NtfsCacheSharedSecurityByDescriptor.c)
 */

void __fastcall TxfSecureMetadata(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v4; // rsi
  char v5; // r15
  struct _SECURITY_SUBJECT_CONTEXT *SubjectContext; // r12
  ULONG v7; // eax
  unsigned __int8 *PoolWithTag; // rbx
  ULONG v9; // eax
  unsigned __int8 *v10; // r14
  SIZE_T v11; // rbx
  ACL *v12; // r14
  PSID v13; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  ULONG v15; // ebx
  __int64 v16; // r9
  __int64 v17; // rax
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+48h] [rbp-B0h] BYREF
  PSID P; // [rsp+50h] [rbp-A8h]
  PSID Sid; // [rsp+58h] [rbp-A0h]
  volatile signed __int32 *v21; // [rsp+60h] [rbp-98h] BYREF
  int v22; // [rsp+68h] [rbp-90h]
  struct _SECURITY_SUBJECT_CONTEXT *v23; // [rsp+70h] [rbp-88h]
  ACL *v24; // [rsp+78h] [rbp-80h]
  volatile signed __int32 *v25; // [rsp+80h] [rbp-78h]
  __int64 v26; // [rsp+88h] [rbp-70h]
  _BYTE SecurityDescriptor[40]; // [rsp+90h] [rbp-68h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+B8h] [rbp-40h] BYREF

  v26 = a2;
  v24 = 0LL;
  NewDescriptor = 0LL;
  v4 = 0LL;
  v25 = 0LL;
  v5 = 0;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  SubjectContext = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x3066744Eu);
  v23 = SubjectContext;
  SeCaptureSubjectContext(SubjectContext);
  v7 = RtlLengthRequiredSid(2u);
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)17, v7, 0x3066744Eu);
  P = PoolWithTag;
  RtlInitializeSid(PoolWithTag, &IdentifierAuthority, 2u);
  *RtlSubAuthoritySid(PoolWithTag, 0) = 32;
  *RtlSubAuthoritySid(PoolWithTag, 1u) = 544;
  v9 = RtlLengthRequiredSid(1u);
  v10 = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)17, v9, 0x3066744Eu);
  Sid = v10;
  RtlInitializeSid(v10, &IdentifierAuthority, 1u);
  *RtlSubAuthoritySid(v10, 0) = 18;
  v11 = 4 * (PoolWithTag[1] + (unsigned int)v10[1]) + 56;
  v12 = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)17, v11, 0x3066744Eu);
  v24 = v12;
  if ( RtlCreateAcl(v12, v11, 2u) < 0 )
  {
LABEL_9:
    v13 = P;
    goto LABEL_10;
  }
  v13 = P;
  if ( RtlAddAccessAllowedAce(v12, 2u, 0x10000000u, Sid) >= 0
    && RtlAddAccessAllowedAce(v12, 2u, 0x80000000, P) >= 0
    && RtlCreateSecurityDescriptor(SecurityDescriptor, 1u) >= 0
    && RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v12, 0) >= 0 )
  {
    GenericMapping = IoGetFileObjectGenericMapping();
    if ( SeAssignSecurity(0LL, SecurityDescriptor, &NewDescriptor, 0, SubjectContext, GenericMapping, PagedPool) < 0 )
    {
      NewDescriptor = 0LL;
      goto LABEL_10;
    }
    v15 = RtlLengthSecurityDescriptor(NewDescriptor);
    SeReleaseSubjectContext(SubjectContext);
    ExAcquirePushLockExclusiveEx(a2 + 216, 0LL);
    v5 = 1;
    v4 = *(volatile signed __int32 **)(a2 + 208);
    v25 = v4;
    v22 = *(_DWORD *)(a2 + 272);
    *(_QWORD *)(a2 + 208) = 0LL;
    LOBYTE(v16) = 1;
    v17 = NtfsCacheSharedSecurityByDescriptor(a1, NewDescriptor, v15, v16);
    *(_QWORD *)(a2 + 208) = v17;
    *(_DWORD *)(a2 + 272) = *(_DWORD *)(v17 + 12);
    NtfsUpdateStandardInformation(a1, a2, 0LL);
    goto LABEL_9;
  }
LABEL_10:
  if ( NewDescriptor )
    SeDeassignSecurity(&NewDescriptor);
  if ( SubjectContext )
    ExFreePoolWithTag(SubjectContext, 0);
  if ( v12 )
    ExFreePoolWithTag(v12, 0);
  ExFreePoolWithTag(v13, 0);
  ExFreePoolWithTag(Sid, 0);
  if ( v4 )
  {
    v21 = v4;
    NtfsDereferenceSharedSecurity(&v21);
  }
  if ( v5 )
    ExReleasePushLockEx(a2 + 216, 0LL);
}

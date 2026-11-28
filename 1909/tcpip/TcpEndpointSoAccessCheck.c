/*
 * XREFs of TcpEndpointSoAccessCheck @ 0x1C0146978
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C00192E8 (TcpSetSockOptEndpoint.c)
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall TcpEndpointSoAccessCheck(PEPROCESS Process)
{
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v3; // bl
  __int64 result; // rax
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+50h] [rbp-20h] BYREF
  NTSTATUS AccessStatus; // [rsp+98h] [rbp+28h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+A0h] [rbp+30h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+A8h] [rbp+38h] BYREF

  AccessStatus = ObLogSecurityDescriptor(&TcpEndpointSoSecurityDescriptor, &SecurityDescriptor, 1LL);
  if ( AccessStatus < 0 )
    return 3221225506LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  SeCaptureSubjectContextEx(0LL, Process, &SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  GenericMapping = IoGetFileObjectGenericMapping();
  v3 = SeAccessCheck(
         SecurityDescriptor,
         &SubjectContext,
         1u,
         2u,
         0,
         0LL,
         GenericMapping,
         1,
         &GrantedAccess,
         &AccessStatus);
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  ObDereferenceSecurityDescriptor(SecurityDescriptor, 1LL);
  result = (unsigned int)AccessStatus;
  if ( v3 )
    return 0LL;
  return result;
}

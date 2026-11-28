/*
 * XREFs of EfpsPerformAccessCheck @ 0x1C024E1FC
 * Callers:
 *     EfsFileControl @ 0x1C024E440 (EfsFileControl.c)
 *     EfspOnlineEncryptionAccessCheck @ 0x1C0250AA0 (EfspOnlineEncryptionAccessCheck.c)
 * Callees:
 *     memset @ 0x1C0031DC0 (memset.c)
 *     EfspHasPrivilege @ 0x1C005B7DC (EfspHasPrivilege.c)
 */

char __fastcall EfpsPerformAccessCheck(PSECURITY_DESCRIPTOR SecurityDescriptor, ACCESS_MASK DesiredAccess, char a3)
{
  char HasPrivilege; // bl
  GENERIC_MAPPING *GenericMapping; // rax
  PACCESS_TOKEN ClientToken; // rcx
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+50h] [rbp-28h] BYREF
  NTSTATUS AccessStatus; // [rsp+80h] [rbp+8h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+98h] [rbp+20h] BYREF

  memset(&SubjectContext, 0, sizeof(SubjectContext));
  GrantedAccess = 0;
  AccessStatus = 0;
  if ( !SecurityDescriptor )
    return 1;
  SeCaptureSubjectContext(&SubjectContext);
  GenericMapping = IoGetFileObjectGenericMapping();
  HasPrivilege = SeAccessCheck(
                   SecurityDescriptor,
                   &SubjectContext,
                   0,
                   DesiredAccess,
                   0,
                   0LL,
                   GenericMapping,
                   1,
                   &GrantedAccess,
                   &AccessStatus);
  if ( !HasPrivilege && a3 == 1 )
  {
    ClientToken = SubjectContext.ClientToken;
    if ( !SubjectContext.ClientToken )
      ClientToken = SubjectContext.PrimaryToken;
    HasPrivilege = EfspHasPrivilege(ClientToken);
  }
  SeReleaseSubjectContext(&SubjectContext);
  return HasPrivilege;
}

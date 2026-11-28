/*
 * XREFs of RssHashAccessCheck @ 0x1C0237FE0
 * Callers:
 *     RssHashGetProcessorAffinity @ 0x1C02380F0 (RssHashGetProcessorAffinity.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 RssHashAccessCheck()
{
  __int64 v0; // rcx
  struct _KPROCESS *CurrentProcess; // rax
  BOOLEAN v2; // bl
  __int64 result; // rax
  NTSTATUS AccessStatus; // [rsp+50h] [rbp-48h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+54h] [rbp-44h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+58h] [rbp-40h] BYREF
  GENERIC_MAPPING GenericMapping; // [rsp+78h] [rbp-20h] BYREF

  memset(&SubjectContext, 0, sizeof(SubjectContext));
  GenericMapping.GenericExecute = 0;
  GenericMapping.GenericAll = 983103;
  *(_QWORD *)&GenericMapping.GenericRead = 0LL;
  CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess(v0);
  SeCaptureSubjectContextEx(KeGetCurrentThread(), CurrentProcess, &SubjectContext);
  v2 = SeAccessCheck(
         &RssHashSecurityDescriptor,
         &SubjectContext,
         0,
         0xF003Fu,
         0,
         0LL,
         &GenericMapping,
         1,
         &GrantedAccess,
         &AccessStatus);
  SeReleaseSubjectContext(&SubjectContext);
  result = (unsigned int)AccessStatus;
  if ( v2 )
    return 0LL;
  return result;
}

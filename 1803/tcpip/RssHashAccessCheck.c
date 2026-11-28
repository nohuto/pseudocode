/*
 * XREFs of RssHashAccessCheck @ 0x1C0213C0C
 * Callers:
 *     RssHashGetProcessorAffinity @ 0x1C0213CE0 (RssHashGetProcessorAffinity.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 */

__int64 __fastcall RssHashAccessCheck(__int64 a1)
{
  struct _KPROCESS *CurrentProcess; // rax
  BOOLEAN v2; // bl
  __int64 result; // rax
  NTSTATUS AccessStatus; // [rsp+50h] [rbp-48h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+54h] [rbp-44h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+58h] [rbp-40h] BYREF
  GENERIC_MAPPING GenericMapping; // [rsp+78h] [rbp-20h] BYREF

  *(_QWORD *)&GenericMapping.GenericExecute = 0xF003F00000000LL;
  *(_QWORD *)&GenericMapping.GenericRead = 0LL;
  CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess(a1);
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

/*
 * XREFs of NtfsPrivilegeCheck @ 0x1C0026B94
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C0046F1C (NtfsSetReparsePointInternal.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 *     NtfsCommonVolumeOpen @ 0x1C010EBDC (NtfsCommonVolumeOpen.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C01C3458 (NtfsGlobalCorruptionHandling.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 */

char __fastcall NtfsPrivilegeCheck(int a1, struct _SECURITY_SUBJECT_CONTEXT *a2, KPROCESSOR_MODE a3)
{
  LUID v3; // rbp
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // rdx
  BOOLEAN v7; // bl
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+28h] [rbp-60h] BYREF
  _PRIVILEGE_SET RequiredPrivileges; // [rsp+48h] [rbp-40h] BYREF

  v3 = (LUID)a1;
  if ( !a3 )
    return 1;
  if ( !a2 )
    SeCaptureSubjectContext(&SubjectContext);
  RequiredPrivileges.Privilege[0].Attributes = 0;
  p_SubjectContext = &SubjectContext;
  if ( a2 )
    p_SubjectContext = a2;
  RequiredPrivileges.PrivilegeCount = 1;
  RequiredPrivileges.Control = 1;
  RequiredPrivileges.Privilege[0].Luid = v3;
  v7 = SePrivilegeCheck(&RequiredPrivileges, p_SubjectContext, a3);
  if ( !a2 )
    SeReleaseSubjectContext(&SubjectContext);
  return v7;
}

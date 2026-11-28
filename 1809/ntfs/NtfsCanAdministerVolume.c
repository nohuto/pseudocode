/*
 * XREFs of NtfsCanAdministerVolume @ 0x1C0125174
 * Callers:
 *     NtfsCommonVolumeOpen @ 0x1C01245AC (NtfsCommonVolumeOpen.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0013A48 (NtfsDereferenceSharedSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReferenceSharedSecurity @ 0x1C003EBB0 (NtfsReferenceSharedSecurity.c)
 *     NtfsEffectiveMode @ 0x1C00CBEC0 (NtfsEffectiveMode.c)
 */

BOOLEAN __fastcall NtfsCanAdministerVolume(__int64 a1, __int64 a2, __int64 a3, void *a4, ACCESS_MASK *AccessStatus)
{
  __int64 v7; // rax
  _PRIVILEGE_SET *v8; // r14
  ACCESS_MASK Control; // r12d
  KPROCESSOR_MODE AccessMode; // r13
  struct _SECURITY_SUBJECT_CONTEXT *p_HighPart; // r14
  volatile signed __int32 *v12; // rsi
  GENERIC_MAPPING *GenericMapping; // rax
  volatile signed __int32 *v15; // [rsp+50h] [rbp-48h] BYREF
  PPRIVILEGE_SET Privileges[3]; // [rsp+58h] [rbp-40h] BYREF
  BOOLEAN v17; // [rsp+A0h] [rbp+8h]
  ACCESS_MASK GrantedAccess; // [rsp+A8h] [rbp+10h] BYREF

  v7 = *(_QWORD *)(a2 + 184);
  Privileges[0] = 0LL;
  v15 = 0LL;
  v8 = *(_PRIVILEGE_SET **)(*(_QWORD *)(v7 + 8) + 8LL);
  Privileges[1] = v8;
  Control = v8[1].Control;
  if ( AccessStatus )
    Control = *AccessStatus;
  AccessMode = NtfsEffectiveMode(a2);
  p_HighPart = (struct _SECURITY_SUBJECT_CONTEXT *)&v8[1].Privilege[0].Luid.HighPart;
  SeLockSubjectContext(p_HighPart);
  if ( !a4 )
  {
    ExAcquirePushLockSharedEx(a3 + 216, 0LL);
    v12 = *(volatile signed __int32 **)(a3 + 208);
    v15 = v12;
    NtfsReferenceSharedSecurity(v12);
    ExReleasePushLockEx(a3 + 216, 0LL);
    a4 = (void *)(v12 + 7);
  }
  GenericMapping = IoGetFileObjectGenericMapping();
  v17 = SeAccessCheck(
          a4,
          p_HighPart,
          1u,
          Control,
          0,
          Privileges,
          GenericMapping,
          AccessMode,
          &GrantedAccess,
          (PNTSTATUS)&AccessStatus);
  if ( NtfsStatusDebugFlags && (_DWORD)AccessStatus )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)AccessStatus, 2038624LL);
  if ( v15 )
    NtfsDereferenceSharedSecurity(&v15);
  SeUnlockSubjectContext(p_HighPart);
  if ( Privileges[0] )
    SeFreePrivileges(Privileges[0]);
  return v17;
}

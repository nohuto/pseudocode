/*
 * XREFs of NtfsNotifyTraverseCheck @ 0x1C01E6840
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C000B7BC (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C001A370 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C0023704 (NtfsDereferenceSharedSecurity.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C011BD4C (NtfsLoadSecurityDescriptor.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C011BDA4 (NtfsCacheSharedSecurityBySecurityId.c)
 */

char __fastcall NtfsNotifyTraverseCheck(__int64 a1, _QWORD *a2, _PRIVILEGE_SET *a3)
{
  _QWORD *v4; // rdi
  char v6; // r14
  _DWORD *v7; // rsi
  _SLIST_ENTRY **v9; // rbx
  _QWORD *v10; // rbx
  __int64 v11; // rax
  int v12; // r8d
  __int64 v13; // rax
  GENERIC_MAPPING *GenericMapping; // rax
  _DWORD *v15; // r8
  BOOLEAN v16; // [rsp+50h] [rbp-348h]
  char v17; // [rsp+51h] [rbp-347h]
  _DWORD *v18; // [rsp+58h] [rbp-340h] BYREF
  _SLIST_ENTRY **v19; // [rsp+60h] [rbp-338h] BYREF
  NTSTATUS AccessStatus; // [rsp+68h] [rbp-330h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+70h] [rbp-328h]
  _QWORD *v22; // [rsp+78h] [rbp-320h]
  ACCESS_MASK GrantedAccess; // [rsp+80h] [rbp-318h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+88h] [rbp-310h] BYREF
  _BYTE v25[40]; // [rsp+98h] [rbp-300h] BYREF
  char v26; // [rsp+C0h] [rbp-2D8h] BYREF
  char v27; // [rsp+190h] [rbp-208h] BYREF

  v4 = a2;
  v22 = a2;
  Privileges[1] = a3;
  memset(v25, 0, sizeof(v25));
  v6 = 1;
  v17 = 0;
  AccessStatus = 0;
  SecurityDescriptor = 0LL;
  v7 = 0LL;
  v18 = 0LL;
  Privileges[0] = 0LL;
  if ( !v4 )
    return 1;
  v19 = (_SLIST_ENTRY **)&v27;
  NtfsInitializeIrpContext(0LL, 1, 1, &v19);
  v9 = v19;
  v19[9] = (_SLIST_ENTRY *)&v26;
  NtfsSetIrpContextVcb((__int64)v9, v4[11]);
  NtfsInitializeTopLevelIrp((__int64)v25, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v9, (__int64)v25);
  v10 = *(_QWORD **)(*(_QWORD *)(a1 + 72) + 48LL);
  SeLockSubjectContext((PSECURITY_SUBJECT_CONTEXT)a3);
  if ( (_QWORD *)v4[5] != v4 + 5 )
  {
    do
    {
      if ( v17 )
      {
        v4 = *(_QWORD **)(*(_QWORD *)(v4[5] - 32LL) + 168LL);
        v22 = v4;
      }
      else
      {
        v17 = 1;
      }
      v11 = *(_QWORD *)(a1 + 80);
      if ( v11 )
      {
        if ( *(_DWORD *)(v11 + 36) )
        {
          v12 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 8) + 104LL) + 72LL);
          if ( v12 )
          {
            v18 = NtfsCacheSharedSecurityBySecurityId((__int64)v19, v4[11], v12);
            SecurityDescriptor = v18 + 7;
          }
        }
      }
      if ( !SecurityDescriptor )
      {
        v13 = v4[24];
        if ( !v13 )
        {
          NtfsLoadSecurityDescriptor((__int64)v19, (__int64)v4);
          v13 = v4[24];
        }
        SecurityDescriptor = (PSECURITY_DESCRIPTOR)(v13 + 28);
      }
      GenericMapping = IoGetFileObjectGenericMapping();
      v16 = SeAccessCheck(
              SecurityDescriptor,
              (PSECURITY_SUBJECT_CONTEXT)a3,
              1u,
              0x20u,
              0,
              Privileges,
              GenericMapping,
              1,
              &GrantedAccess,
              &AccessStatus);
      if ( NtfsStatusDebugFlags && AccessStatus )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)AccessStatus, 2035857LL);
      v7 = v18;
      v4 = v22;
      if ( v18 )
      {
        NtfsDereferenceSharedSecurity(v22[11], (__int64)&v18);
        v7 = 0LL;
        v18 = 0LL;
      }
      v6 = v16;
    }
    while ( v16 && v4 != v10 );
  }
  if ( v7 )
    NtfsDereferenceSharedSecurity(v4[11], (__int64)&v18);
  SeUnlockSubjectContext((PSECURITY_SUBJECT_CONTEXT)a3);
  NtfsCleanupIrpContext((__int64)v19, 1, v15);
  return v6;
}

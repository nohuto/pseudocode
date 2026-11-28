/*
 * XREFs of NtfsNotifyTraverseCheck @ 0x1C0218100
 * Callers:
 *     <none>
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0006D30 (NtfsDereferenceSharedSecurity.c)
 *     NtfsExceptionFilter @ 0x1C000ABE8 (NtfsExceptionFilter.c)
 *     NtfsCleanupIrpContext @ 0x1C00198E0 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A820 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A8B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C001D53C (NtfsSetIrpContextVcb.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C01072C0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C014A684 (NtfsLoadSecurityDescriptor.c)
 */

char __fastcall NtfsNotifyTraverseCheck(__int64 a1, _QWORD *a2, _PRIVILEGE_SET *a3)
{
  _QWORD *v4; // rdi
  char v6; // r14
  volatile signed __int32 *v7; // rsi
  __int64 v9; // rbx
  _QWORD *v10; // rbx
  __int64 v11; // rax
  int v12; // r8d
  __int64 v13; // rax
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v15; // [rsp+50h] [rbp-368h]
  char v16; // [rsp+51h] [rbp-367h]
  volatile signed __int32 *v17; // [rsp+58h] [rbp-360h] BYREF
  int v18[2]; // [rsp+60h] [rbp-358h] BYREF
  NTSTATUS AccessStatus; // [rsp+68h] [rbp-350h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+70h] [rbp-348h]
  _QWORD *v21; // [rsp+78h] [rbp-340h]
  ACCESS_MASK GrantedAccess; // [rsp+80h] [rbp-338h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+88h] [rbp-330h] BYREF
  _BYTE v24[40]; // [rsp+98h] [rbp-320h] BYREF
  _BYTE v25[208]; // [rsp+C0h] [rbp-2F8h] BYREF
  _BYTE v26[496]; // [rsp+190h] [rbp-228h] BYREF

  v4 = a2;
  v21 = a2;
  Privileges[1] = a3;
  memset(v24, 0, sizeof(v24));
  memset(v25, 0, sizeof(v25));
  v6 = 1;
  v16 = 0;
  AccessStatus = 0;
  SecurityDescriptor = 0LL;
  v7 = 0LL;
  v17 = 0LL;
  Privileges[0] = 0LL;
  if ( !v4 )
    return 1;
  *(_QWORD *)v18 = v26;
  memset(v26, 0, sizeof(v26));
  NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)v18);
  v9 = *(_QWORD *)v18;
  *(_QWORD *)(*(_QWORD *)v18 + 104LL) = v25;
  NtfsSetIrpContextVcb(v9, v4[12]);
  NtfsInitializeTopLevelIrp((ULONG_PTR)v24, 1, 0);
  NtfsUpdateIrpContextWithTopLevel(v9, (__int64)v24);
  v10 = *(_QWORD **)(*(_QWORD *)(a1 + 72) + 48LL);
  SeLockSubjectContext((PSECURITY_SUBJECT_CONTEXT)a3);
  if ( (_QWORD *)v4[6] != v4 + 6 )
  {
    do
    {
      if ( v16 )
      {
        v4 = *(_QWORD **)(*(_QWORD *)(v4[6] - 32LL) + 168LL);
        v21 = v4;
      }
      else
      {
        v16 = 1;
      }
      v11 = *(_QWORD *)(a1 + 80);
      if ( v11 )
      {
        if ( *(_DWORD *)(v11 + 36) )
        {
          v12 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 8) + 104LL) + 72LL);
          if ( v12 )
          {
            v17 = NtfsCacheSharedSecurityBySecurityId(*(__int64 *)v18, v4[12], v12);
            SecurityDescriptor = (PSECURITY_DESCRIPTOR)(v17 + 7);
          }
        }
      }
      if ( !SecurityDescriptor )
      {
        v13 = v4[26];
        if ( !v13 )
        {
          NtfsLoadSecurityDescriptor(*(__int64 *)v18, (__int64)v4);
          v13 = v4[26];
        }
        SecurityDescriptor = (PSECURITY_DESCRIPTOR)(v13 + 28);
      }
      GenericMapping = IoGetFileObjectGenericMapping();
      v15 = SeAccessCheck(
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
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)AccessStatus, 2036245LL);
      v7 = v17;
      if ( v17 )
      {
        NtfsDereferenceSharedSecurity(&v17);
        v7 = 0LL;
        v17 = 0LL;
      }
      v6 = v15;
      if ( !v15 )
        break;
      v4 = v21;
    }
    while ( v21 != v10 );
  }
  if ( v7 )
    NtfsDereferenceSharedSecurity(&v17);
  SeUnlockSubjectContext((PSECURITY_SUBJECT_CONTEXT)a3);
  NtfsCleanupIrpContext(*(__int64 *)v18, 1);
  return v6;
}

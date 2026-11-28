/*
 * XREFs of NtfsNotifyAccessCheck @ 0x1C00AEBD8
 * Callers:
 *     NtfsNotifyTraverseCheckEx @ 0x1C00AEF60 (NtfsNotifyTraverseCheckEx.c)
 *     NtfsNotifyTraverseCheck @ 0x1C020B7F0 (NtfsNotifyTraverseCheck.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C00128FC (NtfsSetIrpContextVcb.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C0013A48 (NtfsDereferenceSharedSecurity.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00C38E8 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C012DE30 (NtfsLoadSecurityDescriptor.c)
 */

char __fastcall NtfsNotifyAccessCheck(__int64 a1, _QWORD *a2, struct _SECURITY_SUBJECT_CONTEXT *a3, ACCESS_MASK a4)
{
  _QWORD *v6; // rdi
  volatile signed __int32 *v8; // rsi
  __int64 v9; // rbx
  _QWORD *v10; // r12
  volatile signed __int32 *v11; // rbx
  __int64 v12; // r15
  __int64 v13; // rax
  __int64 v14; // r8
  volatile signed __int32 *v15; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v18; // [rsp+50h] [rbp-368h]
  char v19; // [rsp+51h] [rbp-367h]
  volatile signed __int32 *v20; // [rsp+58h] [rbp-360h] BYREF
  ACCESS_MASK DesiredAccess; // [rsp+60h] [rbp-358h]
  int v22[2]; // [rsp+68h] [rbp-350h] BYREF
  NTSTATUS AccessStatus; // [rsp+70h] [rbp-348h] BYREF
  volatile signed __int32 *v24; // [rsp+78h] [rbp-340h]
  ACCESS_MASK GrantedAccess; // [rsp+80h] [rbp-338h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+88h] [rbp-330h] BYREF
  _QWORD *v27; // [rsp+90h] [rbp-328h]
  struct _SECURITY_SUBJECT_CONTEXT *v28; // [rsp+98h] [rbp-320h]
  _BYTE v29[48]; // [rsp+A0h] [rbp-318h] BYREF
  _BYTE v30[208]; // [rsp+D0h] [rbp-2E8h] BYREF
  char v31; // [rsp+1A0h] [rbp-218h] BYREF

  v6 = a2;
  v27 = a2;
  v28 = a3;
  DesiredAccess = a4;
  memset(v29, 0, 0x28uLL);
  memset(v30, 0, sizeof(v30));
  v18 = 1;
  v19 = 0;
  AccessStatus = 0;
  v8 = 0LL;
  v20 = 0LL;
  Privileges = 0LL;
  if ( !v6 || !a4 )
    return 1;
  *(_QWORD *)v22 = &v31;
  NtfsInitializeIrpContext(0LL, 1, 1, (_SLIST_ENTRY ***)v22);
  v9 = *(_QWORD *)v22;
  *(_QWORD *)(*(_QWORD *)v22 + 72LL) = v30;
  NtfsSetIrpContextVcb(v9, v6[12]);
  NtfsInitializeTopLevelIrp((ULONG_PTR)v29, 1, 0);
  NtfsUpdateIrpContextWithTopLevel(v9, (__int64)v29);
  v10 = *(_QWORD **)(*(_QWORD *)(a1 + 72) + 48LL);
  SeLockSubjectContext(a3);
  if ( (_QWORD *)v6[6] != v6 + 6 )
  {
    do
    {
      v11 = 0LL;
      v24 = 0LL;
      v12 = v6[6];
      v13 = *(_QWORD *)(a1 + 80);
      if ( v13 )
      {
        if ( *(_DWORD *)(v13 + 36) )
        {
          v14 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 104LL) + 72LL);
          if ( (_DWORD)v14 )
          {
            v20 = (volatile signed __int32 *)NtfsCacheSharedSecurityBySecurityId(*(_QWORD *)v22, v6[12], v14);
            v11 = v20 + 7;
            v24 = v20 + 7;
          }
        }
      }
      if ( !v11 )
      {
        if ( !v6[26] )
          NtfsLoadSecurityDescriptor(v22[0]);
        ExAcquirePushLockSharedEx(v6 + 27, 0LL);
        v15 = (volatile signed __int32 *)v6[26];
        v20 = v15;
        if ( _InterlockedIncrement(v15) <= 1 )
          __fastfail(0xEu);
        ExReleasePushLockEx(v6 + 27, 0LL);
        v11 = v15 + 7;
        v24 = v11;
      }
      GenericMapping = IoGetFileObjectGenericMapping();
      v18 = SeAccessCheck(
              (PSECURITY_DESCRIPTOR)v11,
              a3,
              1u,
              DesiredAccess,
              0,
              &Privileges,
              GenericMapping,
              1,
              &GrantedAccess,
              &AccessStatus);
      if ( NtfsStatusDebugFlags && AccessStatus )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)AccessStatus, 2036293LL);
      v8 = v20;
      if ( v20 )
      {
        NtfsDereferenceSharedSecurity(&v20);
        v8 = 0LL;
        v20 = 0LL;
      }
      if ( !v19 )
      {
        v19 = 1;
        if ( byte_1C0090774 )
        {
          DesiredAccess &= ~1u;
          if ( !DesiredAccess )
            break;
        }
      }
      v6 = *(_QWORD **)(*(_QWORD *)(v12 - 32) + 168LL);
      v27 = v6;
      if ( !v18 )
        break;
    }
    while ( v6 != v10 );
  }
  if ( v8 )
    NtfsDereferenceSharedSecurity(&v20);
  SeUnlockSubjectContext(a3);
  NtfsCleanupIrpContext(*(__int64 *)v22, 1);
  return v18;
}

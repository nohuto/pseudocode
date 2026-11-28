/*
 * XREFs of NtfsNotifyTraverseCheck @ 0x1C0240310
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsExceptionFilter @ 0x1C000C7F4 (NtfsExceptionFilter.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C00130E8 (NtfsDereferenceSharedSecurity.c)
 *     NtfsSetIrpContextVcb @ 0x1C00170B4 (NtfsSetIrpContextVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00D9658 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0111DC8 (NtfsLoadSecurityDescriptor.c)
 */

char __fastcall NtfsNotifyTraverseCheck(__int64 a1, _QWORD *a2, _PRIVILEGE_SET *a3)
{
  _QWORD *v4; // rdi
  char v6; // r14
  volatile signed __int32 *v7; // rsi
  __int64 v8; // rbx
  _QWORD *v9; // rbx
  __int64 v10; // rax
  int v11; // r8d
  __int64 v12; // rax
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v15; // [rsp+50h] [rbp-368h]
  char v16; // [rsp+51h] [rbp-367h]
  volatile signed __int32 *v17; // [rsp+58h] [rbp-360h] BYREF
  _BYTE *v18; // [rsp+60h] [rbp-358h] BYREF
  NTSTATUS AccessStatus; // [rsp+68h] [rbp-350h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+70h] [rbp-348h]
  ACCESS_MASK GrantedAccess; // [rsp+78h] [rbp-340h] BYREF
  _QWORD *v22; // [rsp+80h] [rbp-338h]
  PPRIVILEGE_SET Privileges[2]; // [rsp+88h] [rbp-330h] BYREF
  _OWORD v24[2]; // [rsp+98h] [rbp-320h] BYREF
  __int64 v25; // [rsp+B8h] [rbp-300h]
  _BYTE v26[208]; // [rsp+C0h] [rbp-2F8h] BYREF
  _BYTE v27[496]; // [rsp+190h] [rbp-228h] BYREF

  v4 = a2;
  v22 = a2;
  Privileges[1] = a3;
  memset(v24, 0, sizeof(v24));
  v25 = 0LL;
  memset(v26, 0, sizeof(v26));
  v6 = 1;
  v16 = 0;
  GrantedAccess = 0;
  AccessStatus = 0;
  SecurityDescriptor = 0LL;
  v7 = 0LL;
  v17 = 0LL;
  Privileges[0] = 0LL;
  if ( v4 )
  {
    v18 = v27;
    memset(v27, 0, sizeof(v27));
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v18);
    v8 = (__int64)v18;
    *((_QWORD *)v18 + 13) = v26;
    NtfsSetIrpContextVcb(v8, v4[12]);
    NtfsInitializeTopLevelIrp((__int64)v24, 1, *(_QWORD *)(v8 + 96));
    NtfsUpdateIrpContextWithTopLevel(v8, (__int64)v24);
    v9 = *(_QWORD **)(*(_QWORD *)(a1 + 72) + 48LL);
    SeLockSubjectContext((PSECURITY_SUBJECT_CONTEXT)a3);
    if ( (_QWORD *)v4[6] != v4 + 6 )
    {
      do
      {
        if ( v16 )
        {
          v4 = *(_QWORD **)(*(_QWORD *)(v4[6] - 32LL) + 168LL);
          v22 = v4;
        }
        else
        {
          v16 = 1;
        }
        v10 = *(_QWORD *)(a1 + 80);
        if ( v10 )
        {
          if ( *(_DWORD *)(v10 + 36) )
          {
            v11 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 8) + 104LL) + 72LL);
            if ( v11 )
            {
              v17 = (volatile signed __int32 *)NtfsCacheSharedSecurityBySecurityId((__int64)v18, v4[12], v11);
              SecurityDescriptor = (PSECURITY_DESCRIPTOR)(v17 + 7);
            }
          }
        }
        if ( !SecurityDescriptor )
        {
          v12 = v4[26];
          if ( !v12 )
          {
            NtfsLoadSecurityDescriptor((__int64)v18, (__int64)v4);
            v12 = v4[26];
          }
          SecurityDescriptor = (PSECURITY_DESCRIPTOR)(v12 + 28);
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
        if ( NtfsStatusDebugFlags
          && AccessStatus != 294
          && AccessStatus
          && (unsigned int)(AccessStatus - 298) > 1
          && (unsigned int)AccessStatus < 0xFFFFFFED
          && AccessStatus != -1073741608
          && AccessStatus != -1073741802
          && (unsigned int)(AccessStatus + 2147483643) > 1
          && AccessStatus != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)AccessStatus, 2035764LL);
        }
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
        v4 = v22;
      }
      while ( v22 != v9 );
    }
    if ( v7 )
      NtfsDereferenceSharedSecurity(&v17);
    SeUnlockSubjectContext((PSECURITY_SUBJECT_CONTEXT)a3);
    NtfsCleanupIrpContext((__int64)v18, 1);
  }
  return v6;
}

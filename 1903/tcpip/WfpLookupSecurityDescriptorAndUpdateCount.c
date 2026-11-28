/*
 * XREFs of WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C01673B4
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C00818E0 (CreateProcessNotifyRoutineEx.c)
 *     WfpProcessTokenUpdate @ 0x1C0167860 (WfpProcessTokenUpdate.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C016D2E8 (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C003E82C (WfpAleDecrementWaitRef.c)
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0082368 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0082528 (WfpAcquireFastReadLock.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C0166C0C (WfpDecrementTriggerCountAndQ.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C01670B0 (WfpIncrementTriggerCountAndQ.c)
 *     WfpLookupTriggerProcessEntry @ 0x1C01677A8 (WfpLookupTriggerProcessEntry.c)
 *     WfpAleAcquireProcessInformation @ 0x1C016BAB0 (WfpAleAcquireProcessInformation.c)
 */

bool __fastcall WfpLookupSecurityDescriptorAndUpdateCount(PEPROCESS Process, char a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r9
  const void *v6; // rbx
  int v7; // esi
  __int64 v8; // rdx
  SIZE_T v9; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  int v18; // [rsp+30h] [rbp-D8h]
  __int64 v19; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD *v20; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+48h] [rbp-C0h] BYREF
  const void *v22; // [rsp+50h] [rbp-B8h]
  __int64 v23; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v25[5]; // [rsp+68h] [rbp-A0h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v27[13]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v28[8]; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v29[2]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v30[128]; // [rsp+168h] [rbp+60h] BYREF

  memset(&SubjectContext, 0, sizeof(SubjectContext));
  HIDWORD(v19) = 0;
  LOWORD(v19) = 0;
  BYTE2(v19) = 0;
  memset(v28, 0, sizeof(v28));
  v21 = 0LL;
  v22 = 0LL;
  memset(v27, 0, sizeof(v27));
  memset(v25, 0, sizeof(v25));
  memset(v30, 0, sizeof(v30));
  v29[0] = 0LL;
  v29[1] = 0LL;
  SeCaptureSubjectContextEx(0LL, Process, &SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  WfpAcquireFastReadLock(&Lock, (struct _LOCK_STATE_EX *)&v19);
  if ( qword_1C020E8A8 )
  {
    v4 = (_QWORD *)WfpLookupTriggerProcessEntry(Process);
    v20 = v4;
    if ( !a2 )
    {
      if ( !v4 )
        goto LABEL_21;
      v16 = *v4;
      v17 = (_QWORD *)v4[1];
      if ( *(_QWORD **)(*v4 + 8LL) == v4 && (_QWORD *)*v17 == v4 )
      {
        *v17 = v16;
        *(_QWORD *)(v16 + 8) = v17;
        _InterlockedDecrement((volatile signed __int32 *)(v5 + 36));
        LODWORD(v28[0]) = 6;
        v28[3] = *(_QWORD *)(qword_1C020E8A8 + 24);
        WfpDecrementTriggerCountAndQ(v28[3], (__int64)v28, 0);
        WfpPoolFree((void **)&v20);
        goto LABEL_21;
      }
      goto LABEL_26;
    }
    if ( !v4 )
    {
      v27[3] = 0LL;
      v25[4] = 0LL;
      v6 = (const void *)v27[9];
      v27[4] = v29;
      v27[1] = &v21;
      v25[1] = (char *)&v19 + 4;
      v25[2] = &v23;
      v25[3] = v30;
      LODWORD(v21) = 16;
      *(_OWORD *)&v27[5] = 0LL;
      v27[0] = 56LL;
      v27[2] = 0x2000000LL;
      v25[0] = 0x100000028LL;
      while ( 1 )
      {
        if ( v6 )
        {
          WfpPoolFree((void **)&v27[9]);
          v5 = qword_1C020E8A8;
        }
        if ( !v5 || WfpPoolAllocNonPaged(*(int *)(v5 + 32), 0x6E707641u, &v27[9]) )
          goto LABEL_21;
        v6 = (const void *)v27[9];
        memmove((void *)v27[9], *(const void **)(qword_1C020E8A8 + 16), *(int *)(qword_1C020E8A8 + 32));
        v7 = *(_DWORD *)(qword_1C020E8A8 + 32);
        LODWORD(v27[11]) = v7;
        v22 = v6;
        WfpReleaseFastWriteLock(&Lock, (struct _LOCK_STATE_EX *)&v19);
        LOBYTE(v18) = 1;
        LOBYTE(v8) = 1;
        SeSrpAccessCheck(&SubjectContext, v8, v27, v25, 0LL, v18, v19);
        WfpAcquireFastReadLock(&Lock, (struct _LOCK_STATE_EX *)&v19);
        v5 = qword_1C020E8A8;
        if ( qword_1C020E8A8 )
        {
          if ( *(_DWORD *)(qword_1C020E8A8 + 32) == v7 )
          {
            v9 = RtlCompareMemory(*(const void **)(qword_1C020E8A8 + 16), v6, *(int *)(qword_1C020E8A8 + 32));
            v5 = qword_1C020E8A8;
            if ( v9 )
              break;
          }
        }
      }
      WfpPoolFree((void **)&v27[9]);
      if ( HIDWORD(v19) == 0x10000000 && !WfpAleAcquireProcessInformation(Process, &v24) )
      {
        if ( WfpPoolAllocNonPaged(0x18uLL, 0x6E707641u, &v20) )
        {
LABEL_20:
          v14 = v24;
          *(_DWORD *)(v24 + 56) = 3;
          WfpAleDecrementWaitRef(v14 + 72);
          goto LABEL_21;
        }
        _InterlockedIncrement((volatile signed __int32 *)(qword_1C020E8A8 + 36));
        LODWORD(v28[0]) = 5;
        v28[3] = *(_QWORD *)(qword_1C020E8A8 + 24);
        WfpIncrementTriggerCountAndQ(v28[3], v28, 0);
        v11 = v20;
        v20[2] = Process;
        v12 = (_QWORD *)qword_1C020E8A8;
        v13 = *(_QWORD *)qword_1C020E8A8;
        if ( *(_QWORD *)(*(_QWORD *)qword_1C020E8A8 + 8LL) == qword_1C020E8A8 )
        {
          *v11 = v13;
          v11[1] = v12;
          *(_QWORD *)(v13 + 8) = v11;
          *v12 = v11;
          goto LABEL_20;
        }
LABEL_26:
        __fastfail(3u);
      }
    }
  }
LABEL_21:
  WfpReleaseFastWriteLock(&Lock, (struct _LOCK_STATE_EX *)&v19);
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  return HIDWORD(v19) == 0x10000000;
}

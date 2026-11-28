/*
 * XREFs of WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0139CA8
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C0041F90 (CreateProcessNotifyRoutineEx.c)
 *     WfpProcessTokenUpdate @ 0x1C013A160 (WfpProcessTokenUpdate.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C014124C (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0042A18 (WfpPoolAllocNonPaged.c)
 *     WfpAcquireFastReadLock @ 0x1C0042BE4 (WfpAcquireFastReadLock.c)
 *     WfpPoolFree @ 0x1C00432BC (WfpPoolFree.c)
 *     WfpAleDecrementWaitRef @ 0x1C0049244 (WfpAleDecrementWaitRef.c)
 *     WfpReleaseFastWriteLock @ 0x1C0074680 (WfpReleaseFastWriteLock.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C01394EC (WfpDecrementTriggerCountAndQ.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C01399A0 (WfpIncrementTriggerCountAndQ.c)
 *     WfpLookupTriggerProcessEntry @ 0x1C013A0A4 (WfpLookupTriggerProcessEntry.c)
 *     WfpAleAcquireProcessInformation @ 0x1C013EC3C (WfpAleAcquireProcessInformation.c)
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
  __int64 v20; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD *v21; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v23; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v24; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v25; // [rsp+78h] [rbp-90h]
  __int64 v26; // [rsp+88h] [rbp-80h]
  __int128 v27; // [rsp+90h] [rbp-78h] BYREF
  __int128 v28; // [rsp+A0h] [rbp-68h]
  _BYTE v29[24]; // [rsp+B0h] [rbp-58h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v31; // [rsp+E8h] [rbp-20h]
  void *Source2[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v33; // [rsp+108h] [rbp+0h]
  __int64 v34[8]; // [rsp+118h] [rbp+10h] BYREF
  __int128 v35; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v36[128]; // [rsp+168h] [rbp+60h] BYREF

  HIDWORD(v19) = 0;
  LODWORD(v20) = 0;
  LOWORD(v19) = 0;
  BYTE2(v19) = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  memset(v34, 0, sizeof(v34));
  v26 = 0LL;
  v31 = 0LL;
  *(_OWORD *)Source2 = 0LL;
  v33 = 0LL;
  v23 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  memset(v29, 0, sizeof(v29));
  v24 = 0LL;
  v25 = 0LL;
  memset(v36, 0, sizeof(v36));
  v22 = 0LL;
  v35 = 0LL;
  SeCaptureSubjectContextEx(0LL, Process, &SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  WfpAcquireFastReadLock(&Lock, (struct _LOCK_STATE_EX *)&v19);
  if ( qword_1C0209D80 )
  {
    v4 = (_QWORD *)WfpLookupTriggerProcessEntry(Process);
    v21 = v4;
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
        LODWORD(v34[0]) = 6;
        v34[3] = *(_QWORD *)(qword_1C0209D80 + 24);
        WfpDecrementTriggerCountAndQ(v34[3], (__int64)v34, 0);
        WfpPoolFree((void **)&v21);
        goto LABEL_21;
      }
      goto LABEL_26;
    }
    if ( !v4 )
    {
      v26 = 0LL;
      v6 = Source2[0];
      *(_QWORD *)v29 = &v35;
      *((_QWORD *)&v27 + 1) = &v23;
      *((_QWORD *)&v24 + 1) = (char *)&v19 + 4;
      *(_QWORD *)&v25 = &v20;
      *((_QWORD *)&v25 + 1) = v36;
      LODWORD(v23) = 16;
      *(_OWORD *)&v29[8] = 0LL;
      *(_QWORD *)&v27 = 56LL;
      v28 = 0x2000000uLL;
      *(_QWORD *)&v24 = 0x100000028LL;
      while ( 1 )
      {
        if ( v6 )
        {
          WfpPoolFree(Source2);
          v5 = qword_1C0209D80;
        }
        if ( !v5 || WfpPoolAllocNonPaged(*(int *)(v5 + 32), 0x6E707641u, Source2) )
          goto LABEL_21;
        v6 = Source2[0];
        memmove(Source2[0], *(const void **)(qword_1C0209D80 + 16), *(int *)(qword_1C0209D80 + 32));
        v7 = *(_DWORD *)(qword_1C0209D80 + 32);
        LODWORD(v33) = v7;
        *((_QWORD *)&v23 + 1) = v6;
        WfpReleaseFastWriteLock(&Lock, (struct _LOCK_STATE_EX *)&v19);
        LOBYTE(v18) = 1;
        LOBYTE(v8) = 1;
        SeSrpAccessCheck(&SubjectContext, v8, &v27, &v24, 0LL, v18, v19, v20);
        WfpAcquireFastReadLock(&Lock, (struct _LOCK_STATE_EX *)&v19);
        v5 = qword_1C0209D80;
        if ( qword_1C0209D80 )
        {
          if ( *(_DWORD *)(qword_1C0209D80 + 32) == v7 )
          {
            v9 = RtlCompareMemory(*(const void **)(qword_1C0209D80 + 16), v6, *(int *)(qword_1C0209D80 + 32));
            v5 = qword_1C0209D80;
            if ( v9 )
              break;
          }
        }
      }
      WfpPoolFree(Source2);
      if ( HIDWORD(v19) == 0x10000000 && !WfpAleAcquireProcessInformation(Process, &v22) )
      {
        if ( WfpPoolAllocNonPaged(0x18uLL, 0x6E707641u, &v21) )
        {
LABEL_20:
          v14 = v22;
          *(_DWORD *)(v22 + 56) = 3;
          WfpAleDecrementWaitRef(v14 + 72);
          goto LABEL_21;
        }
        _InterlockedIncrement((volatile signed __int32 *)(qword_1C0209D80 + 36));
        LODWORD(v34[0]) = 5;
        v34[3] = *(_QWORD *)(qword_1C0209D80 + 24);
        WfpIncrementTriggerCountAndQ(v34[3], v34, 0);
        v11 = v21;
        v21[2] = Process;
        v12 = (_QWORD *)qword_1C0209D80;
        v13 = *(_QWORD *)qword_1C0209D80;
        if ( *(_QWORD *)(*(_QWORD *)qword_1C0209D80 + 8LL) == qword_1C0209D80 )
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

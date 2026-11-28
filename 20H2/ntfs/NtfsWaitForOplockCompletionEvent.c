/*
 * XREFs of NtfsWaitForOplockCompletionEvent @ 0x1C00D2E7C
 * Callers:
 *     NtfsFsdWrite @ 0x1C0017710 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C0024D00 (NtfsFspDispatch.c)
 *     NtfsFsdCleanup @ 0x1C00E57B0 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C00E69C0 (NtfsFsdCreate.c)
 *     NtfsFsdSetInformation @ 0x1C01242F0 (NtfsFsdSetInformation.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000A278 (ExFreeToNPagedLookasideList.c)
 *     NtfsDecodeFileObject @ 0x1C0017CB0 (NtfsDecodeFileObject.c)
 *     NtfsPostRemoveBlackboxRecord @ 0x1C004D6DC (NtfsPostRemoveBlackboxRecord.c)
 *     NtfsPostOplockBreakTimeoutRecord @ 0x1C0232CF8 (NtfsPostOplockBreakTimeoutRecord.c)
 */

void __fastcall NtfsWaitForOplockCompletionEvent(__int64 a1, _IRP *a2, __int64 a3, struct _KEVENT *a4, int a5, char a6)
{
  char v6; // r14
  _QWORD *v7; // rbx
  __int64 v9; // rdi
  int v11; // r12d
  NTSTATUS v12; // esi
  __int64 v13; // rdx
  void *AnyBreakOwnerProcess; // rsi
  void *v15; // rcx
  void *v16; // rcx
  PEPROCESS CurrentProcess; // rax
  void *v18; // rcx
  void *v19; // rcx
  __int64 v20; // [rsp+40h] [rbp-30h] BYREF
  __int64 v21; // [rsp+48h] [rbp-28h] BYREF
  __int64 v22; // [rsp+50h] [rbp-20h] BYREF
  __int64 v23; // [rsp+58h] [rbp-18h] BYREF
  __int64 v24; // [rsp+60h] [rbp-10h] BYREF
  __int64 v26; // [rsp+C0h] [rbp+50h] BYREF

  v26 = a3;
  LODWORD(v20) = -1;
  v6 = byte_1C00967B0;
  v7 = 0LL;
  v21 = -2400000000LL;
  v9 = a3;
  v11 = -1073741823;
  while ( 1 )
  {
    v12 = FsRtlCancellableWaitForSingleObject(a4, (PLARGE_INTEGER)((unsigned __int64)&v21 & -(__int64)(v6 != 0)), a2);
    if ( v12 != 258 || !v6 )
      break;
    if ( v9
      || (v13 = *((_QWORD *)a2 + 23),
          v23 = 0LL,
          v22 = 0LL,
          v26 = 0LL,
          NtfsDecodeFileObject(a1, *(_QWORD *)(v13 + 48), (__int64)&v23, &v24, (__int64)&v26, (__int64)&v22, 0),
          (v9 = v26) != 0) )
    {
      if ( *(_WORD *)v9 == 1797 )
      {
        v7 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(v9 + 616), 0LL);
        v9 = v26;
      }
      AnyBreakOwnerProcess = (void *)FsRtlOplockGetAnyBreakOwnerProcess(v9 + 88);
      if ( AnyBreakOwnerProcess )
      {
        CurrentProcess = IoGetCurrentProcess();
        v11 = NtfsPostOplockBreakTimeoutRecord(
                a1,
                (int)a2,
                v9,
                a5,
                AnyBreakOwnerProcess,
                (__int64)CurrentProcess,
                (__int64)v7,
                (__int64)&v20);
        if ( v7 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7, 0xFFFFFFFF) == 1 )
          {
            v18 = (void *)v7[8];
            if ( v18 )
            {
              ExFreePoolWithTag(v18, 0);
              v7[8] = 0LL;
            }
            v19 = (void *)v7[22];
            if ( v19 )
            {
              ExFreePoolWithTag(v19, 0);
              v7[22] = 0LL;
            }
            ExFreeToNPagedLookasideList(&NtfsOplockOwnerLookasideList, v7);
          }
          v9 = v26;
          v7 = 0LL;
        }
        ObfDereferenceObject(AnyBreakOwnerProcess);
      }
      else if ( v7 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7, 0xFFFFFFFF) == 1 )
        {
          v15 = (void *)v7[8];
          if ( v15 )
          {
            ExFreePoolWithTag(v15, 0);
            v7[8] = 0LL;
          }
          v16 = (void *)v7[22];
          if ( v16 )
          {
            ExFreePoolWithTag(v16, 0);
            v7[22] = 0LL;
          }
          ExFreeToNPagedLookasideList(&NtfsOplockOwnerLookasideList, v7);
        }
        v9 = v26;
        v7 = 0LL;
      }
    }
    v6 = 0;
  }
  if ( v11 >= 0 )
    NtfsPostRemoveBlackboxRecord(v20);
  if ( v12 == -1073741749 || v12 == -1073741536 )
  {
    IoCancelIrp(a2);
    if ( (a6 & 1) != 0 )
      KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
    KeWaitForSingleObject(a4, Executive, 0, 0, 0LL);
  }
  KeClearEvent(a4);
}

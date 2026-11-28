/*
 * XREFs of NtfsDecrementCleanupCounts @ 0x1C001D460
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016604C (NtfsPerformDismountOnVcb.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0178AD8 (NtfsBackoutFailedOpensPriv.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000A278 (ExFreeToNPagedLookasideList.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0148CC8 (NtfsDeleteInternalAttributeStream.c)
 */

void __fastcall NtfsDecrementCleanupCounts(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v6; // rdx
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rax
  KSPIN_LOCK *v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  _QWORD **v15; // rsi
  _QWORD *v16; // rdx
  _QWORD *v17; // rbp
  _QWORD *v18; // rdx
  _QWORD *v19; // rdi
  _QWORD *v20; // rsi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v6 = *(_QWORD *)(a2 + 176);
  if ( a3 )
    --*(_DWORD *)(a3 + 188);
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 20LL));
  if ( a4 )
    --*(_DWORD *)(a2 + 188);
  if ( a5 )
    --*(_DWORD *)(*(_QWORD *)(a2 + 168) + 276LL);
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 256));
  if ( !*(_DWORD *)(a2 + 192) )
  {
    v8 = *(_DWORD *)(a2 + 240);
    if ( v8 == 128 || v8 >= 0x1000 || !v8 )
    {
      v9 = *(_QWORD *)(a2 + 168);
      if ( (*(_DWORD *)(v9 + 4) & 0x20100) == 0 && *(_QWORD *)(a2 + 264) && (*(_DWORD *)(a2 + 184) & 0x400) == 0 )
      {
        v13 = a2;
        LOBYTE(a3) = *(_WORD *)(v9 + 188) == 0;
LABEL_44:
        NtfsDeleteInternalAttributeStream(a1, v13, a3, 0LL);
        return;
      }
    }
    if ( (*(_DWORD *)(a2 + 184) & 0x40000) == 0 )
    {
      v10 = *(_QWORD *)(a2 + 272);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v11 = *(KSPIN_LOCK **)(v10 + 48);
      if ( v11 )
      {
        v15 = (_QWORD **)(v11 + 2);
        if ( v11[2] || v11[1] )
        {
          KeAcquireInStackQueuedSpinLock(v11, &LockHandle);
          v16 = *v15;
          if ( *v15 )
          {
            do
            {
              v17 = (_QWORD *)*v16;
              if ( v16[1] )
              {
                v15 = (_QWORD **)v16;
              }
              else
              {
                *v15 = v17;
                ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v16);
              }
              v16 = v17;
            }
            while ( v17 );
          }
          v18 = (_QWORD *)v11[1];
          v19 = v11 + 1;
          if ( v18 )
          {
            do
            {
              v20 = (_QWORD *)*v18;
              if ( v18[1] )
              {
                v19 = v18;
              }
              else
              {
                *v19 = v20;
                ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v18);
              }
              v18 = v20;
            }
            while ( v20 );
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
    }
  }
  v12 = *(_QWORD *)(a2 + 168);
  if ( !*(_DWORD *)(v12 + 20) )
  {
    v13 = 0LL;
    if ( (*(_DWORD *)(v12 + 4) & 0x20100) == 0 || *(_DWORD *)(v12 + 8) == 5 )
    {
      a3 = v12 + 64;
      while ( 1 )
      {
        v14 = v13 ? *(_QWORD *)(v13 + 152) : *(_QWORD *)a3;
        v13 = v14 - 152;
        if ( v14 == a3 )
          v13 = 0LL;
        if ( !v13 )
          break;
        if ( *(_WORD *)v13 != 1796 && *(_DWORD *)(v13 + 240) != 32 )
        {
          if ( *(_DWORD *)(v13 + 192) || *(_WORD *)v13 == 1795 && *(_QWORD *)(v13 + 608) != v13 + 608 )
            return;
          if ( *(_QWORD *)(v13 + 264) && (*(_DWORD *)(v13 + 184) & 0x400) == 0 )
          {
            LOBYTE(a3) = *(_WORD *)(v12 + 188) == 0;
            goto LABEL_44;
          }
        }
      }
    }
  }
}

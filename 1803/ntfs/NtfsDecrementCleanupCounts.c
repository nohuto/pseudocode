/*
 * XREFs of NtfsDecrementCleanupCounts @ 0x1C0013B80
 * Callers:
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0126ED0 (NtfsPerformDismountOnVcb.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0138B70 (NtfsBackoutFailedOpensPriv.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00E5DD8 (NtfsDeleteInternalAttributeStream.c)
 */

void __fastcall NtfsDecrementCleanupCounts(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v6; // rdx
  unsigned int v8; // eax
  __int64 v9; // rcx
  KSPIN_LOCK *v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  _QWORD **v14; // rsi
  KIRQL v15; // al
  _QWORD *v16; // rdx
  KIRQL v17; // r15
  _QWORD *v18; // rdx
  _QWORD *v19; // r14
  _QWORD *v20; // rsi
  _QWORD *v21; // rbp

  v6 = *(_QWORD *)(a2 + 176);
  if ( a3 )
    --*(_DWORD *)(a3 + 184);
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 20LL));
  if ( a4 )
    --*(_DWORD *)(a2 + 188);
  if ( a5 )
    --*(_DWORD *)(*(_QWORD *)(a2 + 168) + 260LL);
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 248));
  if ( !*(_DWORD *)(a2 + 192) )
  {
    v8 = *(_DWORD *)(a2 + 240);
    if ( v8 == 128 || v8 >= 0x1000 || !v8 )
    {
      v9 = *(_QWORD *)(a2 + 168);
      if ( (*(_DWORD *)(v9 + 4) & 0x20100) == 0 && *(_QWORD *)(a2 + 264) && (*(_DWORD *)(a2 + 184) & 0x400) == 0 )
      {
        v12 = a2;
        LOBYTE(a3) = *(_WORD *)(v9 + 172) == 0;
LABEL_36:
        NtfsDeleteInternalAttributeStream(a1, v12, a3, 0LL);
        return;
      }
    }
    if ( (*(_DWORD *)(a2 + 184) & 0x40000) == 0 )
    {
      v10 = *(KSPIN_LOCK **)(*(_QWORD *)(a2 + 272) + 48LL);
      if ( v10 )
      {
        v14 = (_QWORD **)(v10 + 2);
        if ( v10[2] || v10[1] )
        {
          v15 = KeAcquireSpinLockRaiseToDpc(v10);
          v16 = *v14;
          v17 = v15;
          if ( *v14 )
          {
            do
            {
              v21 = (_QWORD *)*v16;
              if ( v16[1] )
              {
                v14 = (_QWORD **)v16;
              }
              else
              {
                *v14 = v21;
                ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v16);
              }
              v16 = v21;
            }
            while ( v21 );
          }
          v18 = (_QWORD *)v10[1];
          v19 = v10 + 1;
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
          KeReleaseSpinLock(v10, v17);
        }
      }
    }
  }
  v11 = *(_QWORD *)(a2 + 168);
  if ( !*(_DWORD *)(v11 + 20) )
  {
    v12 = 0LL;
    if ( (*(_DWORD *)(v11 + 4) & 0x20100) == 0 || *(_DWORD *)(v11 + 8) == 5 )
    {
      a3 = v11 + 56;
      while ( 1 )
      {
        v13 = v12 ? *(_QWORD *)(v12 + 152) : *(_QWORD *)a3;
        v12 = v13 - 152;
        if ( v13 == a3 )
          v12 = 0LL;
        if ( !v12 )
          break;
        if ( *(_WORD *)v12 != 1796 && *(_DWORD *)(v12 + 240) != 32 )
        {
          if ( *(_DWORD *)(v12 + 192) || *(_WORD *)v12 == 1795 && *(_QWORD *)(v12 + 608) != v12 + 608 )
            return;
          if ( *(_QWORD *)(v12 + 264) && (*(_DWORD *)(v12 + 184) & 0x400) == 0 )
          {
            LOBYTE(a3) = *(_WORD *)(v11 + 172) == 0;
            goto LABEL_36;
          }
        }
      }
    }
  }
}

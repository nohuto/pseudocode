/*
 * XREFs of NtfsDecrementCleanupCounts @ 0x1C0014180
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013670C (NtfsPerformDismountOnVcb.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C014A308 (NtfsBackoutFailedOpensPriv.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F1EAC (NtfsDeleteInternalAttributeStream.c)
 */

void __fastcall NtfsDecrementCleanupCounts(__int64 a1, __int64 a2, _DWORD *a3, int a4, int a5)
{
  __int64 v6; // rdx
  int v8; // ecx
  unsigned int v9; // eax
  __int64 v10; // rdx
  bool v11; // zf
  _QWORD *v12; // rdx
  KSPIN_LOCK *v13; // rbp
  _QWORD **v14; // rsi
  KIRQL v15; // al
  _QWORD *v16; // rdx
  KIRQL v17; // r14
  _QWORD *v18; // rdi
  _QWORD *v19; // rdx
  _QWORD *v20; // rsi
  _QWORD *v21; // rdi
  _QWORD *v22; // rcx
  _QWORD *v23; // rax

  v6 = *(_QWORD *)(a2 + 176);
  if ( a3 )
    --a3[47];
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 20LL));
  if ( a4 )
    --*(_DWORD *)(a2 + 188);
  if ( a5 )
    --*(_DWORD *)(*(_QWORD *)(a2 + 168) + 276LL);
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 248));
  v8 = *(_DWORD *)(a2 + 192);
  if ( byte_1C0090772 )
  {
    if ( v8 )
      goto LABEL_36;
    goto LABEL_9;
  }
  if ( !v8 || *(_WORD *)a2 == 1797 && *(_QWORD *)(a2 + 600) && v8 == 1 )
  {
LABEL_9:
    v9 = *(_DWORD *)(a2 + 240);
    if ( v9 == 128 || v9 >= 0x1000 || !v9 )
    {
      v10 = *(_QWORD *)(a2 + 168);
      if ( (*(_DWORD *)(v10 + 4) & 0x20100) == 0 && *(_QWORD *)(a2 + 264) && (*(_DWORD *)(a2 + 184) & 0x400) == 0 )
      {
        v11 = *(_WORD *)(v10 + 188) == 0;
        v12 = (_QWORD *)a2;
LABEL_54:
        LOBYTE(a3) = v11;
        NtfsDeleteInternalAttributeStream(a1, v12, a3, 0LL);
        return;
      }
    }
  }
  if ( !v8 && (*(_DWORD *)(a2 + 184) & 0x40000) == 0 )
  {
    v13 = *(KSPIN_LOCK **)(*(_QWORD *)(a2 + 272) + 48LL);
    if ( v13 )
    {
      v14 = (_QWORD **)(v13 + 2);
      if ( v13[2] || v13[1] )
      {
        v15 = KeAcquireSpinLockRaiseToDpc(v13);
        v16 = *v14;
        v17 = v15;
        if ( *v14 )
        {
          do
          {
            v18 = (_QWORD *)*v16;
            if ( v16[1] )
            {
              v14 = (_QWORD **)v16;
            }
            else
            {
              *v14 = v18;
              ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v16);
            }
            v16 = v18;
          }
          while ( v18 );
        }
        v19 = (_QWORD *)v13[1];
        v20 = v13 + 1;
        if ( v19 )
        {
          do
          {
            v21 = (_QWORD *)*v19;
            if ( v19[1] )
            {
              v20 = v19;
            }
            else
            {
              *v20 = v21;
              ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v19);
            }
            v19 = v21;
          }
          while ( v21 );
        }
        KeReleaseSpinLock(v13, v17);
      }
    }
  }
LABEL_36:
  a3 = *(_DWORD **)(a2 + 168);
  if ( !a3[5] )
  {
    v12 = 0LL;
    if ( (a3[1] & 0x20100) == 0 || a3[2] == 5 )
    {
      v22 = a3 + 16;
      while ( 1 )
      {
        v23 = (_QWORD *)(v12 ? v12[19] : *v22);
        v12 = v23 - 19;
        if ( v23 == v22 )
          v12 = 0LL;
        if ( !v12 )
          break;
        if ( *(_WORD *)v12 != 1796 && *((_DWORD *)v12 + 60) != 32 )
        {
          if ( *((_DWORD *)v12 + 48) || *(_WORD *)v12 == 1795 && (_QWORD *)v12[76] != v12 + 76 )
            return;
          if ( v12[33] && (v12[23] & 0x400) == 0 )
          {
            v11 = *((_WORD *)a3 + 94) == 0;
            goto LABEL_54;
          }
        }
      }
    }
  }
}

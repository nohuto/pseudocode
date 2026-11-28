/*
 * XREFs of CompletionPdoSelectInterface @ 0x1C000F7C0
 * Callers:
 *     <none>
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0002FF0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00054E0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006490 (WPP_RECORDER_SF_d.c)
 *     MemDup @ 0x1C0009680 (MemDup.c)
 *     memmove @ 0x1C000C200 (memmove.c)
 *     UsbcDecrementPendingCount @ 0x1C0011690 (UsbcDecrementPendingCount.c)
 */

__int64 __fastcall CompletionPdoSelectInterface(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rax
  int v5; // r12d
  __int64 v7; // rbp
  __int64 v8; // rsi
  KIRQL v9; // al
  int v10; // edx
  _QWORD *v11; // rdi
  __int64 v12; // rcx
  _BYTE *v13; // rsi
  unsigned __int8 v14; // dl
  int v15; // r9d
  void *v17; // rcx
  void *v18; // rax
  __int64 v19; // [rsp+28h] [rbp-40h]
  KIRQL NewIrql; // [rsp+78h] [rbp+10h]

  v3 = *(_QWORD *)(a2 + 184);
  v5 = *(_DWORD *)(a2 + 48);
  v7 = a3[29];
  v8 = *(_QWORD *)(v3 + 8);
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(v3 + 3) |= 1u;
  if ( v5 >= 0 )
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 80));
    v11 = *(_QWORD **)(v7 + 88);
    v12 = 32LL;
    NewIrql = v9;
    if ( *(_WORD *)(v8 + 2) != 1 )
      v12 = 48LL;
    v13 = (_BYTE *)(v12 + v8);
    if ( *v11 )
    {
      v14 = v13[2];
      while ( *(_BYTE *)(*v11 + 2LL) != v14 )
      {
        v11 += 2;
        if ( !*v11 )
          goto LABEL_10;
      }
      WPP_RECORDER_SF_qd(a3[49], 4u, 1u, 0x1Bu, (__int64)&WPP_0b4bcd038c3e307675f32cbd8bbc66f1_Traceguids, a3[28], v14);
      v17 = (void *)v11[1];
      if ( v17 )
        ExFreePoolWithTag(v17, 0x43627355u);
      v18 = MemDup(v13, *(unsigned __int16 *)v13);
      v11[1] = v18;
      if ( v18 )
      {
        memmove(v18, v13, *(unsigned __int16 *)v13);
        goto LABEL_12;
      }
      *(_DWORD *)(a2 + 48) = -1073741670;
      v15 = 28;
      LODWORD(v19) = v5;
    }
    else
    {
LABEL_10:
      LODWORD(v19) = (unsigned __int8)v13[2];
      v15 = 29;
    }
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(a3[49], v10, 8, v15, (__int64)&WPP_0b4bcd038c3e307675f32cbd8bbc66f1_Traceguids, v19);
LABEL_12:
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 80), NewIrql);
  }
  UsbcDecrementPendingCount(v7, a2);
  UsbcReleaseRemoveLock(v7, a2);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 200), (PVOID)a2, 0x20u);
  return 0LL;
}

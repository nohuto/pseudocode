/*
 * XREFs of sub_1C0005950 @ 0x1C0005950
 * Callers:
 *     sub_1C0001010 @ 0x1C0001010 (sub_1C0001010.c)
 *     sub_1C0001790 @ 0x1C0001790 (sub_1C0001790.c)
 *     sub_1C000F714 @ 0x1C000F714 (sub_1C000F714.c)
 *     sub_1C000F7F8 @ 0x1C000F7F8 (sub_1C000F7F8.c)
 *     sub_1C0020C20 @ 0x1C0020C20 (sub_1C0020C20.c)
 *     sub_1C0020DA0 @ 0x1C0020DA0 (sub_1C0020DA0.c)
 *     sub_1C0026130 @ 0x1C0026130 (sub_1C0026130.c)
 *     sub_1C0027D40 @ 0x1C0027D40 (sub_1C0027D40.c)
 *     sub_1C0027D84 @ 0x1C0027D84 (sub_1C0027D84.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0005950(__int64 a1, _DEVICE_OBJECT *a2, __int64 a3)
{
  unsigned __int32 v5; // esi
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v9; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  ++*(_BYTE *)(a3 + 67);
  *(_QWORD *)(a3 + 184) += 72LL;
  v5 = IofCallDriver(a2, (PIRP)a3);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
  v6 = *(_QWORD **)(a1 + 232);
  if ( v6 != (_QWORD *)(a1 + 232) )
  {
    while ( 1 )
    {
      v7 = (_QWORD *)*v6;
      if ( v6[3] == a3 )
        break;
      v6 = (_QWORD *)*v6;
      if ( v7 == (_QWORD *)(a1 + 232) )
        goto LABEL_4;
    }
    if ( (_QWORD *)v7[1] != v6 || (v9 = (_QWORD *)v6[1], (_QWORD *)*v9 != v6) )
      __fastfail(3u);
    *v9 = v7;
    v7[1] = v9;
    ExFreePoolWithTag(v6 - 1, 0x43627355u);
  }
LABEL_4:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), (PVOID)a3, 0x20u);
  return v5;
}

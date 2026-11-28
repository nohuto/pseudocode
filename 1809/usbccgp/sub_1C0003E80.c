/*
 * XREFs of sub_1C0003E80 @ 0x1C0003E80
 * Callers:
 *     sub_1C0001010 @ 0x1C0001010 (sub_1C0001010.c)
 *     sub_1C0001790 @ 0x1C0001790 (sub_1C0001790.c)
 *     sub_1C0001880 @ 0x1C0001880 (sub_1C0001880.c)
 *     sub_1C0006AB0 @ 0x1C0006AB0 (sub_1C0006AB0.c)
 *     sub_1C000F714 @ 0x1C000F714 (sub_1C000F714.c)
 *     sub_1C000F7F8 @ 0x1C000F7F8 (sub_1C000F7F8.c)
 *     sub_1C0020210 @ 0x1C0020210 (sub_1C0020210.c)
 *     sub_1C0020740 @ 0x1C0020740 (sub_1C0020740.c)
 *     sub_1C0020C20 @ 0x1C0020C20 (sub_1C0020C20.c)
 *     sub_1C0020DA0 @ 0x1C0020DA0 (sub_1C0020DA0.c)
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 *     sub_1C0026104 @ 0x1C0026104 (sub_1C0026104.c)
 *     sub_1C0027D40 @ 0x1C0027D40 (sub_1C0027D40.c)
 *     sub_1C0027D84 @ 0x1C0027D84 (sub_1C0027D84.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C0003E80(__int64 a1, int a2, _IRP *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  *((_DWORD *)a3 + 12) = a2;
  IofCompleteRequest(a3, 0);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
  v5 = *(_QWORD **)(a1 + 232);
  if ( v5 != (_QWORD *)(a1 + 232) )
  {
    while ( 1 )
    {
      v6 = (_QWORD *)*v5;
      if ( (_IRP *)v5[3] == a3 )
        break;
      v5 = (_QWORD *)*v5;
      if ( v6 == (_QWORD *)(a1 + 232) )
        goto LABEL_4;
    }
    if ( (_QWORD *)v6[1] != v5 || (v7 = (_QWORD *)v5[1], (_QWORD *)*v7 != v5) )
      __fastfail(3u);
    *v7 = v6;
    v6[1] = v7;
    ExFreePoolWithTag(v5 - 1, 0x43627355u);
  }
LABEL_4:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a3, 0x20u);
}

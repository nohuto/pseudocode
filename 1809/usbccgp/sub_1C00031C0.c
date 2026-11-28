/*
 * XREFs of sub_1C00031C0 @ 0x1C00031C0
 * Callers:
 *     sub_1C0001010 @ 0x1C0001010 (sub_1C0001010.c)
 *     sub_1C00029C0 @ 0x1C00029C0 (sub_1C00029C0.c)
 *     CompletionFunction @ 0x1C0002A60 (CompletionFunction.c)
 *     sub_1C0002AE0 @ 0x1C0002AE0 (sub_1C0002AE0.c)
 *     sub_1C0002E00 @ 0x1C0002E00 (sub_1C0002E00.c)
 *     sub_1C0002ED0 @ 0x1C0002ED0 (sub_1C0002ED0.c)
 *     sub_1C0003280 @ 0x1C0003280 (sub_1C0003280.c)
 *     sub_1C00036A0 @ 0x1C00036A0 (sub_1C00036A0.c)
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C0005C50 @ 0x1C0005C50 (sub_1C0005C50.c)
 *     sub_1C00068C0 @ 0x1C00068C0 (sub_1C00068C0.c)
 *     sub_1C00090D0 @ 0x1C00090D0 (sub_1C00090D0.c)
 *     sub_1C0009270 @ 0x1C0009270 (sub_1C0009270.c)
 *     sub_1C000A9E4 @ 0x1C000A9E4 (sub_1C000A9E4.c)
 *     sub_1C000AAF0 @ 0x1C000AAF0 (sub_1C000AAF0.c)
 *     sub_1C000B470 @ 0x1C000B470 (sub_1C000B470.c)
 *     sub_1C000C7F4 @ 0x1C000C7F4 (sub_1C000C7F4.c)
 *     sub_1C000C9A0 @ 0x1C000C9A0 (sub_1C000C9A0.c)
 *     sub_1C000FB40 @ 0x1C000FB40 (sub_1C000FB40.c)
 *     sub_1C000FE40 @ 0x1C000FE40 (sub_1C000FE40.c)
 *     sub_1C0010370 @ 0x1C0010370 (sub_1C0010370.c)
 *     sub_1C0012AB0 @ 0x1C0012AB0 (sub_1C0012AB0.c)
 *     sub_1C0012D14 @ 0x1C0012D14 (sub_1C0012D14.c)
 *     sub_1C0013000 @ 0x1C0013000 (sub_1C0013000.c)
 *     sub_1C00131D0 @ 0x1C00131D0 (sub_1C00131D0.c)
 *     sub_1C00137E4 @ 0x1C00137E4 (sub_1C00137E4.c)
 *     sub_1C0013BC0 @ 0x1C0013BC0 (sub_1C0013BC0.c)
 *     CsqCompleteCanceledIrp @ 0x1C00147E0 (CsqCompleteCanceledIrp.c)
 *     sub_1C0026130 @ 0x1C0026130 (sub_1C0026130.c)
 *     Tag @ 0x1C0029700 (Tag.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C00031C0(__int64 a1, __int64 a2)
{
  _QWORD **v4; // rbx
  _QWORD *v5; // rax
  _QWORD **v6; // rcx
  _QWORD *v7; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
  v4 = (_QWORD **)(a1 + 232);
  v5 = *v4;
  if ( *v4 != v4 )
  {
    while ( 1 )
    {
      v6 = (_QWORD **)*v5;
      if ( v5[3] == a2 )
        break;
      v5 = (_QWORD *)*v5;
      if ( v6 == v4 )
        goto LABEL_4;
    }
    if ( v6[1] != v5 || (v7 = (_QWORD *)v5[1], (_QWORD *)*v7 != v5) )
      __fastfail(3u);
    *v7 = v6;
    v6[1] = v7;
    ExFreePoolWithTag(v5 - 1, 0x43627355u);
  }
LABEL_4:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}

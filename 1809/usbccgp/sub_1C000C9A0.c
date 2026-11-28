/*
 * XREFs of sub_1C000C9A0 @ 0x1C000C9A0
 * Callers:
 *     sub_1C0006C50 @ 0x1C0006C50 (sub_1C0006C50.c)
 *     sub_1C0020210 @ 0x1C0020210 (sub_1C0020210.c)
 *     sub_1C0029574 @ 0x1C0029574 (sub_1C0029574.c)
 * Callees:
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 *     sub_1C0005790 @ 0x1C0005790 (sub_1C0005790.c)
 *     sub_1C0013FDC @ 0x1C0013FDC (sub_1C0013FDC.c)
 */

__int64 __fastcall sub_1C000C9A0(__int64 a1, _QWORD *a2, unsigned int a3)
{
  NTSTATUS v6; // ebp
  BOOL v7; // r13d
  KIRQL v8; // al
  _QWORD **v9; // rsi
  _QWORD *v10; // rbx
  KIRQL v11; // r15
  _QWORD *v12; // rax
  __int64 v13; // r15
  struct _KEVENT *Event; // [rsp+88h] [rbp+10h]

  Event = (struct _KEVENT *)(a2 + 52);
  v6 = KeWaitForSingleObject(a2 + 52, Executive, 0, 0, 0LL);
  if ( !v6 )
  {
    v6 = sub_1C0013FDC(a1, a2, a3);
    v7 = v6 >= 0;
    v8 = KeAcquireSpinLockRaiseToDpc(a2 + 55);
    v9 = (_QWORD **)(a2 + 56);
    while ( 1 )
    {
      v10 = *v9;
      v11 = v8;
      if ( *v9 == v9 )
        break;
      if ( (_QWORD **)v10[1] != v9 || (v12 = (_QWORD *)*v10, *(_QWORD **)(*v10 + 8LL) != v10) )
        __fastfail(3u);
      *v9 = v12;
      v12[1] = v9;
      KeReleaseSpinLock(a2 + 55, v11);
      if ( v7 && *((_DWORD *)v10 - 2) == a3 )
      {
        v13 = a1;
      }
      else
      {
        v13 = a1;
        if ( (int)sub_1C0013FDC(a1, a2, *((unsigned int *)v10 - 2)) >= 0 )
        {
          a3 = *((_DWORD *)v10 - 2);
          v7 = 1;
        }
        else if ( *(_DWORD *)(*(_QWORD *)(*(v10 - 2) + 184LL) + 24LL) != 1 )
        {
          sub_1C0005790(a2[49], 2u, 3u, 0x55u, (__int64)&unk_1C0015298, a2[28], *(_QWORD *)(a2[48] + 40LL));
          IoCancelIrp(*(PIRP *)(a2[48] + 40LL));
        }
      }
      PoStartNextPowerIrp((PIRP)*(v10 - 2));
      *(_DWORD *)(*(v10 - 2) + 48LL) = 0;
      IofCompleteRequest((PIRP)*(v10 - 2), 0);
      sub_1C00031C0(v13, *(v10 - 2));
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v13 + 200), (PVOID)*(v10 - 2), 0x20u);
      ExFreePoolWithTag(v10 - 2, 0x43627355u);
      v8 = KeAcquireSpinLockRaiseToDpc(a2 + 55);
    }
    KeSetEvent(Event, 0, 0);
    KeReleaseSpinLock(a2 + 55, v11);
  }
  return (unsigned int)v6;
}

/*
 * XREFs of sub_1C00144F0 @ 0x1C00144F0
 * Callers:
 *     sub_1C0006AB0 @ 0x1C0006AB0 (sub_1C0006AB0.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0005AC0 @ 0x1C0005AC0 (sub_1C0005AC0.c)
 */

__int64 __fastcall sub_1C00144F0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // edx
  int v7; // esi
  __int64 v9; // rax

  v7 = sub_1C0005AC0(a2, 1802661719, Tag);
  if ( v7 >= 0 )
  {
    v9 = a3[23];
    a3[15] = a1;
    *(_BYTE *)(v9 + 3) |= 1u;
    IoQueueWorkItem(*(PIO_WORKITEM *)(*(_QWORD *)(a1 + 384) + 8LL), Tag, DelayedWorkQueue, a3);
    return 259LL;
  }
  else
  {
    LOBYTE(v6) = 2;
    sub_1C00055E0(*(_QWORD *)(a2 + 1368), v6, 8, 67, (__int64)&unk_1C0015288);
    return (unsigned int)v7;
  }
}

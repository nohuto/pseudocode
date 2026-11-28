/*
 * XREFs of sub_1C00133C0 @ 0x1C00133C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0005520 @ 0x1C0005520 (sub_1C0005520.c)
 *     sub_1C0005790 @ 0x1C0005790 (sub_1C0005790.c)
 *     sub_1C001133C @ 0x1C001133C (sub_1C001133C.c)
 */

__int64 __fastcall sub_1C00133C0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rdi
  int v5; // edx
  int v7; // [rsp+38h] [rbp-10h]

  v3 = a3[48];
  v7 = *(_DWORD *)(a2 + 48);
  sub_1C001133C(a3[49], 4u, 3u, 0x4Eu, (__int64)&unk_1C0015298, a3[28], a2, v7);
  if ( *(_BYTE *)(v3 + 58) )
  {
    sub_1C0005790(a3[49], 2u, 3u, 0x4Fu, (__int64)&unk_1C0015298, a3[28], *(_QWORD *)(v3 + 72));
    IoCancelIrp(*(PIRP *)(v3 + 72));
  }
  LOBYTE(v5) = 4;
  sub_1C0005520(a3[49], v5, 3, 80, (__int64)&unk_1C0015298, a3[28]);
  IoQueueWorkItem(*(PIO_WORKITEM *)(v3 + 80), sub_1C0013BC0, DelayedWorkQueue, a3);
  return 3221225494LL;
}

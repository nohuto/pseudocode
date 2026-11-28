/*
 * XREFs of sub_1C00131D0 @ 0x1C00131D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000248C @ 0x1C000248C (sub_1C000248C.c)
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 *     sub_1C0005790 @ 0x1C0005790 (sub_1C0005790.c)
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 *     sub_1C000B2B8 @ 0x1C000B2B8 (sub_1C000B2B8.c)
 */

__int64 __fastcall sub_1C00131D0(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v3; // r15
  __int64 v5; // rbx
  __int64 v7; // rsi
  __int64 v8; // rdi
  char v9; // r14
  bool v10; // di

  v3 = *(_QWORD *)(a3 + 384);
  v5 = *(_QWORD *)(a3 + 232);
  *(_BYTE *)(v3 + 58) = 0;
  *(_DWORD *)(v3 + 88) = *((_DWORD *)a2 + 12);
  sub_1C0005870(
    *(_QWORD *)(a3 + 392),
    4u,
    3u,
    0x53u,
    (__int64)&unk_1C0015298,
    *(_QWORD *)(a3 + 224),
    *((_DWORD *)a2 + 12));
  v7 = *(_QWORD *)(v3 + 96);
  v8 = *(_QWORD *)(v7 + 184);
  if ( *((int *)a2 + 12) < 0 && *(_DWORD *)(v8 + 24) != 1 )
  {
    sub_1C0005790(
      *(_QWORD *)(a3 + 392),
      2u,
      3u,
      0x54u,
      (__int64)&unk_1C0015298,
      *(_QWORD *)(a3 + 224),
      *(_QWORD *)(v3 + 40));
    IoCancelIrp(*(PIRP *)(v3 + 40));
  }
  IoReuseIrp(a2, 0);
  sub_1C00031C0(v5, (__int64)sub_1C0013DD0);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 200), sub_1C0013DD0, 0x20u);
  if ( *(_DWORD *)(v8 + 24) == 1 )
  {
    v9 = 0;
    v10 = 0;
  }
  else
  {
    v9 = sub_1C000248C(v5, a3, 2, 1u, 1);
    v10 = (unsigned int)(*(_DWORD *)(v8 + 32) - 2) <= 4;
  }
  *(_QWORD *)(v3 + 96) = 0LL;
  KeSetEvent((PRKEVENT)(a3 + 416), 0, 0);
  PoStartNextPowerIrp((PIRP)v7);
  *(_DWORD *)(v7 + 48) = 0;
  IofCompleteRequest((PIRP)v7, 0);
  sub_1C00031C0(v5, v7);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 200), (PVOID)v7, 0x20u);
  if ( v9 && !v10 )
    sub_1C000B2B8(v5);
  return 3221225494LL;
}

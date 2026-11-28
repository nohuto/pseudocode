/*
 * XREFs of sub_1C000A9E4 @ 0x1C000A9E4
 * Callers:
 *     WorkerRoutine @ 0x1C0003810 (WorkerRoutine.c)
 * Callees:
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 *     sub_1C0005520 @ 0x1C0005520 (sub_1C0005520.c)
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0005AC0 @ 0x1C0005AC0 (sub_1C0005AC0.c)
 *     sub_1C0005BE0 @ 0x1C0005BE0 (sub_1C0005BE0.c)
 *     sub_1C000ABD0 @ 0x1C000ABD0 (sub_1C000ABD0.c)
 */

__int64 __fastcall sub_1C000A9E4(__int64 a1, _IRP *a2)
{
  __int64 v4; // rax
  int v5; // edx
  int v6; // edi
  int v7; // edx
  int v8; // edx

  IoReuseIrp(a2, 0);
  *(_QWORD *)(a1 + 680) = a1;
  *(_QWORD *)(a1 + 672) = sub_1C0006C50;
  v4 = *((_QWORD *)a2 + 23);
  *(_QWORD *)(v4 - 40) = a1 + 672;
  *(_BYTE *)(v4 - 72) = 15;
  *(_DWORD *)(v4 - 48) = 2228263;
  *(_DWORD *)(v4 - 56) = 16;
  v6 = sub_1C0005AC0(a1, 1883853651, a2);
  if ( v6 < 0 )
  {
    LOBYTE(v5) = 2;
    sub_1C00055E0(*(_QWORD *)(a1 + 1368), v5, 7, 16, (__int64)&unk_1C0015288);
  }
  else
  {
    sub_1C0005BE0(
      *(_QWORD *)(a1 + 1368),
      *(_DEVICE_OBJECT **)(a1 + 32),
      a2,
      (IO_COMPLETION_ROUTINE *)sub_1C00068C0,
      (PVOID)a1);
    LOBYTE(v7) = 4;
    sub_1C0005520(*(_QWORD *)(a1 + 1368), v7, 7, 17, (__int64)&unk_1C0015288, (char)a2);
    v6 = sub_1C000ABD0(a1, sub_1C000B4C0, a2);
    if ( v6 < 0 )
    {
      LOBYTE(v8) = 2;
      sub_1C00055E0(*(_QWORD *)(a1 + 1368), v8, 7, 18, (__int64)&unk_1C0015288);
      sub_1C00031C0(a1, (__int64)a2);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a2, 0x20u);
    }
    else
    {
      return 259;
    }
  }
  return (unsigned int)v6;
}

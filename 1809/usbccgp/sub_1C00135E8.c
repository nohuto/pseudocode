/*
 * XREFs of sub_1C00135E8 @ 0x1C00135E8
 * Callers:
 *     sub_1C0001010 @ 0x1C0001010 (sub_1C0001010.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0005790 @ 0x1C0005790 (sub_1C0005790.c)
 *     sub_1C001133C @ 0x1C001133C (sub_1C001133C.c)
 *     sub_1C0012BE8 @ 0x1C0012BE8 (sub_1C0012BE8.c)
 *     sub_1C0013A64 @ 0x1C0013A64 (sub_1C0013A64.c)
 */

__int64 __fastcall sub_1C00135E8(__int64 a1, _IRP *a2)
{
  __int64 v2; // rbx
  int v5; // esi
  unsigned __int16 v6; // r9
  KIRQL v7; // r12
  int v8; // edx
  int v10; // [rsp+38h] [rbp-20h]
  int v11; // [rsp+38h] [rbp-20h]

  v2 = *(_QWORD *)(a1 + 232);
  if ( *(_DWORD *)(a1 + 20) == 8 )
  {
    v5 = -1073741436;
    v6 = 54;
LABEL_3:
    v10 = -1073741436;
    sub_1C001133C(*(_QWORD *)(v2 + 1368), 2u, 8u, v6, (__int64)&unk_1C0015298, *(_QWORD *)(a1 + 224), a2, v10);
    return (unsigned int)v5;
  }
  if ( *(_BYTE *)(v2 + 1362) && !*(_BYTE *)(*(_QWORD *)(a1 + 384) + 57LL) )
  {
    v5 = -1073741436;
    v6 = 55;
    goto LABEL_3;
  }
  sub_1C0005790(*(_QWORD *)(v2 + 1368), 4u, 3u, 0x38u, (__int64)&unk_1C0015298, *(_QWORD *)(a1 + 224), a2);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 400));
  if ( *(_QWORD *)(a1 + 96) == a1 + 96 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 400), v7);
    if ( !*(_BYTE *)(v2 + 1362) || (v5 = sub_1C0013A64(v2, a1), v5 >= 0) )
    {
      LOBYTE(v8) = 4;
      sub_1C00055E0(*(_QWORD *)(v2 + 1368), v8, 3, 57, (__int64)&unk_1C0015298);
      IoCsqInsertIrp((PIO_CSQ)(a1 + 32), a2, 0LL);
      if ( *(_BYTE *)(v2 + 1362) )
        IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 40), *(PIRP *)(*(_QWORD *)(a1 + 384) + 40LL));
      sub_1C0012BE8((unsigned __int8 *)v2);
      return 259;
    }
  }
  else
  {
    v5 = -2147483631;
    v11 = -2147483631;
    sub_1C001133C(*(_QWORD *)(v2 + 1368), 2u, 3u, 0x3Au, (__int64)&unk_1C0015298, *(_QWORD *)(a1 + 224), a2, v11);
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 400), v7);
  }
  return (unsigned int)v5;
}

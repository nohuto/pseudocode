/*
 * XREFs of sub_1C00291C8 @ 0x1C00291C8
 * Callers:
 *     sub_1C0020740 @ 0x1C0020740 (sub_1C0020740.c)
 * Callees:
 *     sub_1C0005790 @ 0x1C0005790 (sub_1C0005790.c)
 *     sub_1C000FE40 @ 0x1C000FE40 (sub_1C000FE40.c)
 *     sub_1C0027F80 @ 0x1C0027F80 (sub_1C0027F80.c)
 */

__int64 __fastcall sub_1C00291C8(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx

  v2 = a2;
  sub_1C0005790(*(_QWORD *)(a1 + 1368), 4u, 2u, 0x27u, (__int64)&unk_1C00157E0, *(_QWORD *)(a1 + 32), a2);
  sub_1C000FE40(a1, (void *)v2);
  *(_DWORD *)(v2 + 48) = 0;
  ++*(_BYTE *)(v2 + 67);
  *(_QWORD *)(v2 + 184) += 72LL;
  LODWORD(v2) = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), (PIRP)v2);
  IoDetachDevice(*(PDEVICE_OBJECT *)(a1 + 40));
  sub_1C0027F80(a1);
  return (unsigned int)v2;
}

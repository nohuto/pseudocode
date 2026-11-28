/*
 * XREFs of sub_1C000F714 @ 0x1C000F714
 * Callers:
 *     sub_1C0027D84 @ 0x1C0027D84 (sub_1C0027D84.c)
 * Callees:
 *     sub_1C0002630 @ 0x1C0002630 (sub_1C0002630.c)
 *     sub_1C0003E80 @ 0x1C0003E80 (sub_1C0003E80.c)
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 *     sub_1C0005950 @ 0x1C0005950 (sub_1C0005950.c)
 *     sub_1C001171C @ 0x1C001171C (sub_1C001171C.c)
 */

__int64 __fastcall sub_1C000F714(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rdi
  int v4; // esi
  unsigned int v5; // esi

  v2 = a2;
  v4 = *(_DWORD *)(*((_QWORD *)a2 + 23) + 24LL);
  if ( *(_DWORD *)(a1 + 4) != 1 )
  {
    sub_1C0002630(a1, 1, 0LL, 0LL, 0LL);
    sub_1C0005870(*(_QWORD *)(a1 + 1368), 2u, 3u, 0x39u, (__int64)&unk_1C00152A8, v2, *(_DWORD *)(a1 + 4));
  }
  if ( v4 != 2952208 )
    return (unsigned int)sub_1C0005950(a1, *(_DEVICE_OBJECT **)(a1 + 40), (__int64)v2);
  if ( !*(_BYTE *)(a1 + 592) )
  {
    LOBYTE(a2) = 4;
    sub_1C00055E0(*(_QWORD *)(a1 + 1368), (_DWORD)a2, 6, 58, (__int64)&unk_1C00152A8);
    return (unsigned int)sub_1C0005950(a1, *(_DEVICE_OBJECT **)(a1 + 40), (__int64)v2);
  }
  v5 = sub_1C001171C(a1, v2);
  sub_1C0003E80(a1, v5, v2);
  return v5;
}

/*
 * XREFs of sub_1C000F7F8 @ 0x1C000F7F8
 * Callers:
 *     sub_1C0001010 @ 0x1C0001010 (sub_1C0001010.c)
 * Callees:
 *     sub_1C0003E80 @ 0x1C0003E80 (sub_1C0003E80.c)
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 *     sub_1C0005950 @ 0x1C0005950 (sub_1C0005950.c)
 *     sub_1C000FB40 @ 0x1C000FB40 (sub_1C000FB40.c)
 */

__int64 __fastcall sub_1C000F7F8(__int64 a1, _IRP *a2)
{
  int v4; // r8d
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // eax
  int v9; // [rsp+30h] [rbp-18h]
  int v10; // [rsp+30h] [rbp-18h]

  v4 = *(_DWORD *)(*((_QWORD *)a2 + 23) + 24LL);
  v5 = *(_DWORD *)(a1 + 12);
  if ( v5 != 2 && v5 != 9 )
  {
    v9 = *(_DWORD *)(a1 + 12);
    sub_1C0005870(*(_QWORD *)(a1 + 1368), 2u, 8u, 0x3Bu, (__int64)&unk_1C00152A8, a1, v9);
LABEL_4:
    v6 = -1073741661;
LABEL_13:
    sub_1C0003E80(a1, v6, a2);
    return v6;
  }
  if ( *(_DWORD *)(a1 + 4) != 1 )
  {
    v10 = *(_DWORD *)(a1 + 4);
    sub_1C0005870(*(_QWORD *)(a1 + 1368), 2u, 8u, 0x3Cu, (__int64)&unk_1C00152A8, a1, v10);
    goto LABEL_4;
  }
  if ( (v4 == 2228231 || v4 == 2228255 || v4 == 2232243) && (v7 = sub_1C000FB40(), v6 = v7, v7 != 0x80000000) )
  {
    if ( v7 != 259 )
      goto LABEL_13;
  }
  else
  {
    return (unsigned int)sub_1C0005950(a1, *(_DEVICE_OBJECT **)(a1 + 40), (__int64)a2);
  }
  return v6;
}

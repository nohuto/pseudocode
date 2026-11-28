/*
 * XREFs of sub_1C000C920 @ 0x1C000C920
 * Callers:
 *     sub_1C000C730 @ 0x1C000C730 (sub_1C000C730.c)
 * Callees:
 *     sub_1C00089A0 @ 0x1C00089A0 (sub_1C00089A0.c)
 */

_UNKNOWN **__fastcall sub_1C000C920(__int64 a1, __int64 a2, _DWORD *a3)
{
  _UNKNOWN **result; // rax
  int v4; // [rsp+20h] [rbp-128h]
  unsigned int v5; // [rsp+168h] [rbp+20h]

  result = &off_1C0024000;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    v5 = a3[6];
    return (_UNKNOWN **)sub_1C00089A0(
                          a2,
                          (v5 >> 2) & 1,
                          (v5 >> 3) & 1,
                          (v5 >> 4) & 3,
                          v4,
                          *(_QWORD *)a1,
                          v5 & 1,
                          (v5 & 2) != 0,
                          (v5 & 4) != 0,
                          (v5 & 8) != 0,
                          (v5 >> 4) & 3,
                          (v5 & 0x40) != 0,
                          (v5 & 0x80) != 0,
                          BYTE1(v5) & 1,
                          (v5 & 0x200) != 0,
                          (v5 & 0x400) != 0,
                          (v5 & 0x800) != 0,
                          *(_DWORD *)(a1 + 176),
                          *(_BYTE *)(a1 + 1896),
                          *(_DWORD *)(a1 + 268),
                          *(_DWORD *)(a1 + 272),
                          *a3 / 0x2710u,
                          a3[1] / 0x2710u,
                          a3[2] / 0x2710u,
                          a3[3] / 0x2710u,
                          a3[4] / 0x2710u,
                          a3[5] / 0x2710u,
                          a3[8],
                          a3[7]);
  }
  return result;
}

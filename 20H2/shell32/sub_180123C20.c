/*
 * XREFs of sub_180123C20 @ 0x180123C20
 * Callers:
 *     sub_180123D8C @ 0x180123D8C (sub_180123D8C.c)
 * Callees:
 *     sub_1801244E4 @ 0x1801244E4 (sub_1801244E4.c)
 *     sub_18025B564 @ 0x18025B564 (sub_18025B564.c)
 */

_QWORD *__fastcall sub_180123C20(_QWORD *a1, _QWORD *a2, _QWORD *a3, _BYTE *a4)
{
  __int64 v8; // r9

  sub_18025B564(a1, "SetAppAsDefault");
  *a1 = off_1805A74B0;
  LOBYTE(v8) = *a4;
  sub_1801244E4(a1, *a2, *a3, v8);
  return a1;
}

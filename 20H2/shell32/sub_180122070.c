/*
 * XREFs of sub_180122070 @ 0x180122070
 * Callers:
 *     sub_180120EDC @ 0x180120EDC (sub_180120EDC.c)
 *     sub_18012125C @ 0x18012125C (sub_18012125C.c)
 *     sub_180123A3C @ 0x180123A3C (sub_180123A3C.c)
 * Callees:
 *     sub_1801234D4 @ 0x1801234D4 (sub_1801234D4.c)
 */

char __fastcall sub_180122070(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v4; // rdx
  _QWORD *v6; // rcx
  _QWORD *v7; // r11
  char v8; // di
  _QWORD *v9; // rdx
  _QWORD *v10; // rcx

  v4 = a3;
  if ( a3[3] >= 8uLL )
    v4 = (_QWORD *)*a3;
  v6 = a2;
  if ( a2[3] >= 8uLL )
    v6 = (_QWORD *)*a2;
  if ( a2[2] != a3[2] )
    return 1;
  v8 = 0;
  if ( (unsigned int)sub_1801234D4(v6, v4) )
    return 1;
  v9 = a3 + 4;
  v10 = v7 + 4;
  if ( a3[7] >= 8uLL )
    v9 = (_QWORD *)*v9;
  if ( v7[7] >= 8uLL )
    v10 = (_QWORD *)*v10;
  if ( v7[6] != a3[6] || (unsigned int)sub_1801234D4(v10, v9) )
    return 1;
  return v8;
}

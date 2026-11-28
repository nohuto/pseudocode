/*
 * XREFs of sub_1801E5304 @ 0x1801E5304
 * Callers:
 *     sub_1801E5378 @ 0x1801E5378 (sub_1801E5378.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1801E53EC @ 0x1801E53EC (sub_1801E53EC.c)
 */

__int64 __fastcall sub_1801E5304(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  __int64 v10; // r10

  if ( sub_18004E450(a2, &qword_1806278E8) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_18004E450(v2, &qword_1806278C8) || sub_18004E450(v6, dword_180627520) )
      *v7 = v9;
    else
      return (unsigned int)sub_1801E53EC(v9 + 8, v10);
    return v8;
  }
}

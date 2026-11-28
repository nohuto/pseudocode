/*
 * XREFs of sub_1800062D4 @ 0x1800062D4
 * Callers:
 *     sub_18000620C @ 0x18000620C (sub_18000620C.c)
 * Callees:
 *     sub_180006BD8 @ 0x180006BD8 (sub_180006BD8.c)
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 */

__int64 __fastcall sub_1800062D4(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  __int64 v5; // rcx
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r11
  __int64 v9; // r10

  if ( (unsigned int)sub_18004E450(a2, &stru_1805F55A0) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( (unsigned int)sub_18004E450(v2, &stru_1805F3690) || (unsigned int)sub_18004E450(v5, &stru_1805F36A0) )
      *v6 = v8;
    else
      return (unsigned int)sub_180006BD8(v8 + 8, v9);
    return v7;
  }
}

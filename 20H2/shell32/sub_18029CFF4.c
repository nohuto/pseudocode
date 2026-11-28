/*
 * XREFs of sub_18029CFF4 @ 0x18029CFF4
 * Callers:
 *     sub_18029D1B0 @ 0x18029D1B0 (sub_18029D1B0.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1801DD8E4 @ 0x1801DD8E4 (sub_1801DD8E4.c)
 */

__int64 __fastcall sub_18029CFF4(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10
  _DWORD *v9; // r11

  if ( sub_18004E450(a2, dword_1806262D0) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_18004E450(v2, dword_18060E6E0) )
    {
      *v6 = v8;
    }
    else
    {
      v7 = sub_1801DD8E4(v8 + 8, v9);
      if ( v7 == -2147467262 )
        return (unsigned int)-2147467262;
    }
    return v7;
  }
}

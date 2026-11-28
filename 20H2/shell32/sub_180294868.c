/*
 * XREFs of sub_180294868 @ 0x180294868
 * Callers:
 *     sub_180295510 @ 0x180295510 (sub_180295510.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 */

__int64 __fastcall sub_180294868(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  _DWORD *v10; // rcx
  _DWORD *v11; // rcx
  _QWORD *v12; // r8
  __int64 v13; // r11

  if ( sub_18004E450(a2, &stru_1805F4598) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_18004E450(v2, &xmmword_1806054A8)
      || sub_18004E450(v6, &xmmword_1805F3388)
      || sub_18004E450(v10, &xmmword_1805F45A8) )
    {
      *v7 = v9;
    }
    else if ( sub_18004E450(v11, &xmmword_18060F0E0) )
    {
      *v12 = v13 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v8;
  }
}

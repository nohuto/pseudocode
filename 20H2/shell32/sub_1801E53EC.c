/*
 * XREFs of sub_1801E53EC @ 0x1801E53EC
 * Callers:
 *     sub_1801E5304 @ 0x1801E5304 (sub_1801E5304.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1801DD8E4 @ 0x1801DD8E4 (sub_1801DD8E4.c)
 */

__int64 __fastcall sub_1801E53EC(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10
  _DWORD *v9; // r11

  if ( sub_18004E450(a2, &stru_18060C2C8) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_18004E450(v2, &qword_180627898) )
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

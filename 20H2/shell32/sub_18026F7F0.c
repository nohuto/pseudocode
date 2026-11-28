/*
 * XREFs of sub_18026F7F0 @ 0x18026F7F0
 * Callers:
 *     sub_180271270 @ 0x180271270 (sub_180271270.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1801DD8E4 @ 0x1801DD8E4 (sub_1801DD8E4.c)
 */

__int64 __fastcall sub_18026F7F0(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10
  _DWORD *v9; // r11

  if ( sub_18004E450(a2, &xmmword_18060C328) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_18004E450(v2, dword_18062D428) )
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

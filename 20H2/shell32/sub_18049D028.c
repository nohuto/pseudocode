/*
 * XREFs of sub_18049D028 @ 0x18049D028
 * Callers:
 *     sub_18049CFBC @ 0x18049CFBC (sub_18049CFBC.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_18049D09C @ 0x18049D09C (sub_18049D09C.c)
 */

__int64 __fastcall sub_18049D028(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  __int64 v10; // r10

  if ( sub_18004E450(a2, &xmmword_18062D3F8) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_18004E450(v2, &xmmword_18060E238) || sub_18004E450(v6, &xmmword_18060E788) )
      *v7 = v9;
    else
      return (unsigned int)sub_18049D09C(v9 + 8, v10);
    return v8;
  }
}

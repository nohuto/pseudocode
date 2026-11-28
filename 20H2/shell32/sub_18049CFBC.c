/*
 * XREFs of sub_18049CFBC @ 0x18049CFBC
 * Callers:
 *     sub_18049E6D0 @ 0x18049E6D0 (sub_18049E6D0.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_18049D028 @ 0x18049D028 (sub_18049D028.c)
 */

__int64 __fastcall sub_18049CFBC(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r11
  unsigned int v6; // r9d
  _DWORD *v7; // rcx
  __int64 v8; // r10

  v2 = sub_18004E450(a2, &xmmword_1805FEEF0);
  v6 = 0;
  if ( v2 || sub_18004E450(v3, &xmmword_1805F45A8) || sub_18004E450(v7, &xmmword_180606598) )
    *v4 = v5;
  else
    return (unsigned int)sub_18049D028(v5 + 8, v8);
  return v6;
}

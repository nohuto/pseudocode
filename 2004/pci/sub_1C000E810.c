/*
 * XREFs of sub_1C000E810 @ 0x1C000E810
 * Callers:
 *     sub_1C0042640 @ 0x1C0042640 (sub_1C0042640.c)
 * Callees:
 *     sub_1C0006120 @ 0x1C0006120 (sub_1C0006120.c)
 *     sub_1C00078A0 @ 0x1C00078A0 (sub_1C00078A0.c)
 *     sub_1C000D310 @ 0x1C000D310 (sub_1C000D310.c)
 */

char __fastcall sub_1C000E810(__int64 a1, unsigned int a2, unsigned int a3, char a4)
{
  __int16 v8; // ax
  unsigned int v9; // esi
  KIRQL v11; // [rsp+20h] [rbp-30h]
  unsigned int v12; // [rsp+28h] [rbp-28h]
  unsigned __int8 v13[4]; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int8 v14[4]; // [rsp+34h] [rbp-1Ch] BYREF
  unsigned __int8 v15[4]; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int8 v16[4]; // [rsp+3Ch] [rbp-14h] BYREF
  int v17; // [rsp+40h] [rbp-10h] BYREF

  *(_WORD *)v16 = 0;
  *(_WORD *)v13 = 0;
  *(_WORD *)v14 = 0;
  *(_WORD *)v15 = 0;
  v17 = 0;
  if ( !(unsigned int)sub_1C0006120(a1, a2, a3, 16, v11, v12) )
    goto LABEL_2;
  v9 = 256;
  while ( v9 - 256 <= 0xEFC && (v9 & 3) == 0 )
  {
    sub_1C00078A0(a1, a2, a3, (unsigned __int8 *)&v17, v9, 4);
    if ( (_WORD)v17 == 0xFFFF )
      goto LABEL_2;
    if ( (_WORD)v17 == 16 )
      goto LABEL_11;
    v9 = HIWORD(v17) >> 4;
    if ( !v9 )
      goto LABEL_2;
  }
  v9 = 0;
LABEL_11:
  if ( v9 )
  {
    if ( a4 )
    {
      sub_1C00078A0(a1, a2, a3, v13, v9 + 8, 2);
      *(_WORD *)v13 |= 0x10u;
      sub_1C000D310(a1, a2, a3, v13, v9 + 8, 2u);
    }
    sub_1C00078A0(a1, a2, a3, v16, v9 + 20, 2);
    sub_1C00078A0(a1, a2, a3, v14, v9 + 14, 2);
    sub_1C00078A0(a1, a2, a3, v15, v9 + 22, 2);
    return (unsigned __int16)(*(_WORD *)v16 + *(_WORD *)v15 * (*(_WORD *)v14 - 1)) >> 8;
  }
  else
  {
LABEL_2:
    LOBYTE(v8) = 0;
  }
  return v8;
}

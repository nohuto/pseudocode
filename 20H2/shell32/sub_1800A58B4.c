/*
 * XREFs of sub_1800A58B4 @ 0x1800A58B4
 * Callers:
 *     sub_1804EE800 @ 0x1804EE800 (sub_1804EE800.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall sub_1800A58B4(unsigned __int16 *a1, _WORD *a2, int a3)
{
  bool v3; // zf
  __int64 v4; // r9
  _WORD *v5; // r10
  int v7; // r8d
  __int16 v8; // cx
  bool v10; // sf
  int v11; // ecx
  __int16 v12; // r8

  v3 = a3 == 1;
  v4 = (unsigned int)(a3 - 1);
  v5 = a2;
  LOWORD(a3) = -1;
  a2[v4] = 0;
  if ( !v3 )
  {
    do
    {
      LODWORD(v4) = v4 - 1;
      if ( !(_WORD)a3 )
        break;
      a3 = *a1++;
      if ( (unsigned __int16)(a3 - 97) <= 0x19u )
      {
        v10 = (a3 - 84) % 26 < 0;
        v11 = (a3 - 84) % 26;
        v12 = v11 + 26;
        if ( !v10 )
          v12 = v11;
        LOWORD(a3) = v12 + 97;
      }
      else if ( (unsigned __int16)(a3 - 65) <= 0x19u )
      {
        v7 = (a3 - 52) % 26;
        v8 = v7 + 26;
        if ( v7 >= 0 )
          v8 = v7;
        LOWORD(a3) = v8 + 65;
      }
      *v5++ = a3;
    }
    while ( (_DWORD)v4 );
  }
  return a2;
}

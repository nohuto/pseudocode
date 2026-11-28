/*
 * XREFs of PathIsValidCharA @ 0x1800D4100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsValidCharA(unsigned __int8 a1, __int16 a2)
{
  int v3; // r9d
  bool v4; // zf
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx

  v3 = a1;
  if ( a1 > 0x3Au )
  {
    v6 = a1 - 59;
    if ( v3 == 59 )
      return a2 & 0x20;
    v7 = v6 - 1;
    if ( !v7 )
      return 0LL;
    v8 = v7 - 2;
    if ( !v8 )
      return 0LL;
    v9 = v8 - 1;
    if ( !v9 )
      return a2 & 1;
    v10 = v9 - 29;
    if ( !v10 )
      return a2 & 8;
    v4 = v10 == 32;
LABEL_21:
    if ( !v4 )
    {
      if ( (unsigned int)(v3 - 97) <= 0x19 || (unsigned int)(v3 - 65) <= 0x19 )
        return 1LL;
      if ( a1 >= 0x20u )
        return a2 & 0x100;
    }
    return 0LL;
  }
  switch ( a1 )
  {
    case ':':
      return a2 & 0x10;
    case ' ':
      return a2 & 0x80;
    case '"':
      return a2 & 0x200;
    case '*':
      return a2 & 2;
    case ',':
      return a2 & 0x40;
    case '.':
      return a2 & 4;
    default:
      v4 = a1 == 47;
      goto LABEL_21;
  }
}

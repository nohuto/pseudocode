/*
 * XREFs of PathIsValidCharW @ 0x180064F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsValidCharW(unsigned __int16 a1, __int16 a2)
{
  int v2; // r11d
  int v3; // r10d
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  bool v9; // zf

  v2 = a1;
  v3 = a1;
  if ( a1 <= 0x3Au )
  {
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
    }
    v9 = a1 == 47;
    goto LABEL_8;
  }
  v4 = a1 - 59;
  if ( v2 != 59 )
  {
    v5 = v4 - 1;
    if ( !v5 )
      return 0LL;
    v6 = v5 - 2;
    if ( !v6 )
      return 0LL;
    v7 = v6 - 1;
    if ( !v7 )
      return a2 & 1;
    v8 = v7 - 29;
    if ( !v8 )
      return a2 & 8;
    v9 = v8 == 32;
LABEL_8:
    if ( !v9 )
    {
      if ( (unsigned int)(v3 - 97) <= 0x19 || (unsigned int)(v3 - 65) <= 0x19 )
        return 1LL;
      if ( (unsigned __int16)v2 >= 0x20u )
        return a2 & 0x100;
    }
    return 0LL;
  }
  return a2 & 0x20;
}

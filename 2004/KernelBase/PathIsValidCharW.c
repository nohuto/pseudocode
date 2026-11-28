/*
 * XREFs of PathIsValidCharW @ 0x1800647A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsValidCharW(unsigned __int16 a1, __int16 a2)
{
  int v2; // r11d
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  bool v8; // zf

  v2 = a1;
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
    v8 = a1 == 47;
    goto LABEL_8;
  }
  v3 = a1 - 59;
  if ( v2 != 59 )
  {
    v4 = v3 - 1;
    if ( !v4 )
      return 0LL;
    v5 = v4 - 2;
    if ( !v5 )
      return 0LL;
    v6 = v5 - 1;
    if ( !v6 )
      return a2 & 1;
    v7 = v6 - 29;
    if ( !v7 )
      return a2 & 8;
    v8 = v7 == 32;
LABEL_8:
    if ( !v8 )
    {
      if ( (unsigned int)(v2 - 97) <= 0x19 || (unsigned int)(v2 - 65) <= 0x19 )
        return 1LL;
      if ( (unsigned __int16)v2 >= 0x20u )
        return a2 & 0x100;
    }
    return 0LL;
  }
  return a2 & 0x20;
}

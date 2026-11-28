/*
 * XREFs of sub_1802F8E5C @ 0x1802F8E5C
 * Callers:
 *     sub_1802F9668 @ 0x1802F9668 (sub_1802F9668.c)
 * Callees:
 *     sub_1801BDCFC @ 0x1801BDCFC (sub_1801BDCFC.c)
 */

__int64 __fastcall sub_1802F8E5C(__int64 a1)
{
  int v1; // r9d
  __int16 v2; // r10
  unsigned int v3; // ecx
  bool v4; // dl
  bool v5; // dl
  bool v6; // dl

  v2 = sub_1801BDCFC(a1, a1 & 0xFFF);
  v3 = 0;
  if ( (v1 & 0xFFFFF000) != 0 )
  {
    if ( (v2 & 0x20) == 0 && (v1 & 0x8000u) == 0 )
    {
      v4 = (v1 & 0x1000) != 0;
      if ( ((v1 & 0x6000) == 0 || !v4) && ((v2 & 0x1000) != 0 || !v4) )
      {
        v5 = (v1 & 0x2000) != 0;
        if ( ((v1 & 0x5000) == 0 || !v5) && ((v2 & 0x2000) != 0 || !v5) )
        {
          v6 = (v1 & 0x4000) != 0;
          if ( ((v1 & 0x3000) == 0 || !v6) && ((v2 & 0x4000) != 0 || !v6) )
            return 1;
        }
      }
    }
  }
  else if ( (v2 & 0x20) == 0 && v2 < 0 )
  {
    return 1;
  }
  return v3;
}

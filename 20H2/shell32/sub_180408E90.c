/*
 * XREFs of sub_180408E90 @ 0x180408E90
 * Callers:
 *     sub_1802F2A80 @ 0x1802F2A80 (sub_1802F2A80.c)
 *     sub_180408750 @ 0x180408750 (sub_180408750.c)
 *     sub_180418620 @ 0x180418620 (sub_180418620.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall sub_180408E90(__int16 a1, HDC a2)
{
  int v2; // r9d
  int v4; // eax
  int v5; // edx
  int v6; // eax
  int v7; // ebx
  int v8; // ecx
  unsigned int result; // eax
  DWORD Layout; // ecx

  v2 = 0;
  if ( (a1 & 0xC0) != 0 )
  {
    if ( (a1 & 0xC0) == 0x40 )
    {
      v2 = 1;
    }
    else if ( (a1 & 0xC0) == 0x80 )
    {
      v2 = 2;
    }
  }
  v4 = 32;
  v5 = a1 & 0x30;
  if ( (a1 & 0x30) != 0 )
  {
    if ( v5 == 16 )
    {
      v2 |= 4u;
    }
    else if ( v5 == 32 )
    {
      v2 |= 8u;
    }
  }
  if ( (a1 & 0x400) != 0 && (a1 & 0x10) == 0 && (a1 & 0x20) == 0 )
    v4 = 8208;
  v6 = v2 | v4;
  v7 = v6 | 0x20000;
  v8 = a1 & 0x200;
  if ( !v8 )
    v7 = v6;
  result = v7;
  if ( v8 )
  {
    if ( a2 )
    {
      Layout = GetLayout(a2);
      result = v7;
      if ( Layout != -1 && (Layout & 1) != 0 )
      {
        if ( (v7 & 3) != 0 )
        {
          if ( (v7 & 2) != 0 )
            result = v7 & 0xFFFFFFFD;
        }
        else
        {
          result = v7 | 2;
        }
        if ( (result & 0x20000) != 0 )
          result &= ~0x20000u;
      }
    }
  }
  return result;
}

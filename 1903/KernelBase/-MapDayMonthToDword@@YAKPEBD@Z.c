/*
 * XREFs of ?MapDayMonthToDword@@YAKPEBD@Z @ 0x180002820
 * Callers:
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x180002640 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MapDayMonthToDword(const char *a1)
{
  unsigned int v1; // edx
  unsigned int v2; // edx
  unsigned int v3; // edx
  unsigned int v4; // edx
  unsigned int v5; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  int v9; // eax
  unsigned int v10; // edx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  unsigned int v17; // edx
  unsigned int v18; // edx
  int v19; // eax

  v1 = *a1 & 0xDF;
  if ( v1 <= 0x4E )
  {
    if ( v1 == 78 )
      return 11LL;
    v2 = v1 - 65;
    if ( v2 )
    {
      v3 = v2 - 3;
      if ( !v3 )
        return 12LL;
      v4 = v3 - 2;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( !v5 )
          return 4294967293LL;
        v10 = v5 - 3;
        if ( v10 )
        {
          if ( v10 == 3 )
          {
            v11 = a1[1] & 0xDF;
            if ( v11 != 65 )
            {
              if ( v11 == 79 )
                return 1LL;
              return 4294967294LL;
            }
            v13 = a1[2] & 0xDF;
            if ( v13 != 82 )
            {
              if ( v13 != 89 )
                return 4294967294LL;
              return 5LL;
            }
            return 3LL;
          }
          return 4294967294LL;
        }
        v14 = a1[1] & 0xDF;
        if ( v14 == 65 )
          return 1LL;
        if ( v14 != 85 )
          return 4294967294LL;
        v15 = a1[2] & 0xDF;
        if ( v15 == 76 )
          return 7LL;
        if ( v15 != 78 )
          return 4294967294LL;
        return 6LL;
      }
      v12 = a1[1] & 0xDF;
      if ( v12 != 69 )
      {
        if ( v12 == 82 )
          return 5LL;
        return 4294967294LL;
      }
      return 2LL;
    }
    v16 = a1[1] & 0xDF;
    if ( v16 != 80 )
    {
      if ( v16 == 85 )
        return 8LL;
      return 4294967294LL;
    }
    return 4LL;
  }
  v7 = v1 - 79;
  if ( !v7 )
    return 10LL;
  v8 = v7 - 4;
  if ( v8 )
  {
    v17 = v8 - 1;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( !v18 )
        return 4294967293LL;
      if ( v18 != 2 )
        return 4294967294LL;
      return 3LL;
    }
    v19 = a1[1] & 0xDF;
    if ( v19 != 72 )
    {
      if ( v19 != 85 )
        return 4294967294LL;
      return 2LL;
    }
    return 4LL;
  }
  v9 = a1[1] & 0xDF;
  if ( v9 == 65 )
    return 6LL;
  if ( v9 == 69 )
    return 9LL;
  if ( v9 != 85 )
    return 4294967294LL;
  return 0LL;
}

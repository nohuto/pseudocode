/*
 * XREFs of ?MapDayMonthToDword@@YAKPEBD@Z @ 0x1800033C4
 * Callers:
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800031E0 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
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
  unsigned int v9; // edx
  int v10; // eax
  unsigned int v11; // edx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  unsigned int v19; // edx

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
        v11 = v5 - 3;
        if ( v11 )
        {
          if ( v11 == 3 )
          {
            v12 = a1[1] & 0xDF;
            if ( v12 != 65 )
            {
              if ( v12 == 79 )
                return 1LL;
              return 4294967294LL;
            }
            v15 = a1[2] & 0xDF;
            if ( v15 != 82 )
            {
              if ( v15 != 89 )
                return 4294967294LL;
              return 5LL;
            }
            return 3LL;
          }
          return 4294967294LL;
        }
        v16 = a1[1] & 0xDF;
        if ( v16 == 65 )
          return 1LL;
        if ( v16 != 85 )
          return 4294967294LL;
        v17 = a1[2] & 0xDF;
        if ( v17 == 76 )
          return 7LL;
        if ( v17 != 78 )
          return 4294967294LL;
        return 6LL;
      }
      v18 = a1[1] & 0xDF;
      if ( v18 != 69 )
      {
        if ( v18 == 82 )
          return 5LL;
        return 4294967294LL;
      }
      return 2LL;
    }
    v13 = a1[1] & 0xDF;
    if ( v13 != 80 )
    {
      if ( v13 == 85 )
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
    v9 = v8 - 1;
    if ( v9 )
    {
      v19 = v9 - 1;
      if ( !v19 )
        return 4294967293LL;
      if ( v19 != 2 )
        return 4294967294LL;
      return 3LL;
    }
    v10 = a1[1] & 0xDF;
    if ( v10 != 72 )
    {
      if ( v10 != 85 )
        return 4294967294LL;
      return 2LL;
    }
    return 4LL;
  }
  v14 = a1[1] & 0xDF;
  if ( v14 == 69 )
    return 9LL;
  if ( v14 == 65 )
    return 6LL;
  if ( v14 != 85 )
    return 4294967294LL;
  return 0LL;
}

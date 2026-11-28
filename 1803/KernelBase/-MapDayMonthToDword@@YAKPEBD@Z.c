/*
 * XREFs of ?MapDayMonthToDword@@YAKPEBD@Z @ 0x1800ACE50
 * Callers:
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800AC994 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MapDayMonthToDword(const char *a1)
{
  unsigned int v1; // edx
  unsigned int v2; // edx
  unsigned int v3; // edx
  __int64 result; // rax
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // edx
  bool v13; // zf
  int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  int v19; // eax

  v1 = *a1 & 0xDF;
  if ( v1 > 0x4E )
  {
    v15 = v1 - 79;
    if ( !v15 )
      return 10LL;
    v16 = v15 - 4;
    if ( !v16 )
    {
      v19 = a1[1] & 0xDF;
      if ( v19 != 65 )
      {
        if ( v19 == 69 )
          return 9LL;
        else
          return v19 != 85 ? 0xFFFFFFFE : 0;
      }
      return 6LL;
    }
    v17 = v16 - 1;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( v18 )
      {
        if ( v18 != 2 )
          return 4294967294LL;
        return 3LL;
      }
      return 4294967293LL;
    }
    v14 = a1[1] & 0xDF;
    if ( v14 != 72 )
    {
      result = 2LL;
      goto LABEL_29;
    }
    return 4LL;
  }
  if ( v1 == 78 )
    return 11LL;
  v2 = v1 - 65;
  if ( !v2 )
  {
    v14 = a1[1] & 0xDF;
    if ( v14 != 80 )
    {
      result = 8LL;
LABEL_29:
      v13 = v14 == 85;
LABEL_30:
      if ( !v13 )
        return 4294967294LL;
      return result;
    }
    return 4LL;
  }
  v3 = v2 - 3;
  if ( !v3 )
    return 12LL;
  result = 2LL;
  v5 = v3 - 2;
  if ( !v5 )
  {
    v12 = a1[1] & 0xDF;
    if ( v12 == 69 )
      return result;
    result = 5LL;
    v13 = v12 == 82;
    goto LABEL_30;
  }
  v6 = v5 - 1;
  if ( !v6 )
    return 4294967293LL;
  v7 = v6 - 3;
  if ( !v7 )
  {
    v10 = a1[1] & 0xDF;
    if ( v10 == 65 )
      return 1LL;
    if ( v10 != 85 )
      return 4294967294LL;
    v11 = a1[2] & 0xDF;
    if ( v11 == 76 )
      return 7LL;
    if ( v11 != 78 )
      return 4294967294LL;
    return 6LL;
  }
  if ( v7 != 3 )
    return 4294967294LL;
  v8 = a1[1] & 0xDF;
  if ( v8 != 65 )
  {
    if ( v8 == 79 )
      return 1LL;
    return 4294967294LL;
  }
  v9 = a1[2] & 0xDF;
  if ( v9 == 82 )
    return 3LL;
  if ( v9 != 89 )
    return 4294967294LL;
  return 5LL;
}

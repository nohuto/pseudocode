/*
 * XREFs of FindLFNorSFN_U @ 0x18001B6F0
 * Callers:
 *     GetLongPathNameW @ 0x180019090 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x18001AE20 (GetShortPathNameW.c)
 * Callees:
 *     IsShortName_U @ 0x18001B83C (IsShortName_U.c)
 */

__int64 __fastcall FindLFNorSFN_U(__int16 *a1, __int16 **a2, __int16 **a3, int a4)
{
  __int16 v8; // cx
  __int16 v9; // ax
  __int16 *i; // rdi
  __int16 v11; // ax
  __int64 v12; // rax
  __int64 result; // rax
  int v14; // edx
  __int64 v15; // rcx
  int v16; // r8d

  while ( 1 )
  {
    if ( !*a1 )
      return 0LL;
    v8 = *a1;
    do
    {
      if ( v8 != 92 )
      {
        v9 = v8;
        if ( v8 != 47 )
          break;
      }
      v9 = *++a1;
      v8 = *a1;
    }
    while ( *a1 );
    if ( !v9 )
      return 0LL;
    for ( i = a1 + 1; ; ++i )
    {
      v11 = *i;
      if ( !*i || v11 == 92 || v11 == 47 )
        break;
    }
    v12 = i - a1;
    if ( !a4 )
      break;
    if ( !(unsigned int)IsShortName_U(a1, (unsigned int)v12) )
      goto LABEL_25;
LABEL_13:
    result = 0LL;
    if ( !*i )
      return result;
    a1 = i + 1;
  }
  if ( !(_DWORD)v12 || (int)v12 > 12 || *a1 == 46 )
    goto LABEL_13;
  v14 = 0;
  v15 = 0LL;
  if ( (int)v12 > 0 )
  {
    v16 = v12 - 1;
    do
    {
      if ( a1[v15] == 46 )
      {
        if ( v14 || v16 > 3 )
          goto LABEL_13;
        v14 = 1;
      }
      if ( v15 >= 8 && !v14 )
        goto LABEL_13;
      --v16;
      ++v15;
    }
    while ( v15 < (int)v12 );
  }
LABEL_25:
  result = 1LL;
  if ( a2 )
  {
    if ( a3 )
    {
      *a2 = a1;
      *a3 = i;
    }
  }
  return result;
}

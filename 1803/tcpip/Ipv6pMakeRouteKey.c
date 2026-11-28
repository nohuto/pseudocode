/*
 * XREFs of Ipv6pMakeRouteKey @ 0x1C003B3A0
 * Callers:
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C0183524 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall Ipv6pMakeRouteKey(char *a1, unsigned __int8 a2, char *a3, unsigned __int8 a4, __int64 a5, _WORD *a6)
{
  unsigned int v6; // eax
  __int64 v9; // rbx
  int v10; // r11d
  __int64 v11; // rdx
  char *v13; // r9
  char v14; // cl
  char *v15; // rdx
  unsigned int v16; // eax
  __int64 v17; // r11
  char *v18; // rcx
  char v19; // bl
  _WORD *result; // rax

  v6 = 0;
  v9 = a2 >> 3;
  v10 = a2 & 7;
  v11 = a5 - (_QWORD)a1;
  v13 = a1;
  do
  {
    if ( v6 >= (unsigned int)v9 )
      v14 = 0;
    else
      v14 = *v13;
    v13[v11] = v14;
    ++v6;
    ++v13;
  }
  while ( v6 < 0x10 );
  if ( v10 )
    *(_BYTE *)(v9 + a5) = a1[v9] & (-1 << (8 - v10));
  v15 = (char *)(a5 + 16);
  if ( a3 )
  {
    v16 = 0;
    v17 = a4 >> 3;
    v18 = a3;
    do
    {
      if ( v16 < (unsigned int)v17 )
        v19 = *v18;
      else
        v19 = 0;
      v18[v15 - a3] = v19;
      ++v16;
      ++v18;
    }
    while ( v16 < 0x10 );
    if ( (a4 & 7) != 0 )
      v15[v17] = a3[v17] & (-1 << (8 - (a4 & 7)));
  }
  else
  {
    *(_QWORD *)v15 = 0LL;
    *(_QWORD *)(a5 + 24) = 0LL;
  }
  result = a6;
  *a6 = a4 + a2;
  return result;
}

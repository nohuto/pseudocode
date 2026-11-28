/*
 * XREFs of Ipv6pMakeRouteKey @ 0x1C00385F0
 * Callers:
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C01A74C8 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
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
  _WORD *result; // rax
  unsigned int v17; // eax
  __int64 v18; // r11
  char *v19; // rcx
  char v20; // bl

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
    v17 = 0;
    v18 = a4 >> 3;
    v19 = a3;
    do
    {
      if ( v17 < (unsigned int)v18 )
        v20 = *v19;
      else
        v20 = 0;
      v19[v15 - a3] = v20;
      ++v17;
      ++v19;
    }
    while ( v17 < 0x10 );
    if ( (a4 & 7) != 0 )
      v15[v18] = a3[v18] & (-1 << (8 - (a4 & 7)));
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

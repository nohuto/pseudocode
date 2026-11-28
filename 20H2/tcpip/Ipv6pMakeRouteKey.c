/*
 * XREFs of Ipv6pMakeRouteKey @ 0x1C007EE90
 * Callers:
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C0194000 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall Ipv6pMakeRouteKey(char *a1, unsigned __int8 a2, char *a3, unsigned __int8 a4, __int64 a5, _WORD *a6)
{
  unsigned int v6; // eax
  __int16 v7; // r15
  unsigned int v9; // r14d
  int v10; // r11d
  __int64 v11; // rbx
  __int64 v12; // rdx
  char *v14; // r9
  char v15; // cl
  char *v16; // r8
  __int64 v17; // r11
  unsigned int v18; // eax
  char *v19; // rcx
  char v20; // bl
  _WORD *result; // rax

  v6 = 0;
  v7 = a2;
  v9 = a4;
  v10 = a2 & 7;
  v11 = a2 >> 3;
  v12 = a5 - (_QWORD)a1;
  v14 = a1;
  do
  {
    if ( v6 >= (unsigned int)v11 )
      v15 = 0;
    else
      v15 = *v14;
    v14[v12] = v15;
    ++v6;
    ++v14;
  }
  while ( v6 < 0x10 );
  if ( v10 )
    *(_BYTE *)(v11 + a5) = a1[v11] & (-1 << (8 - v10));
  v16 = (char *)(a5 + 16);
  if ( a3 )
  {
    v17 = v9 >> 3;
    v18 = 0;
    v19 = a3;
    do
    {
      if ( v18 < (unsigned int)v17 )
        v20 = *v19;
      else
        v20 = 0;
      v19[v16 - a3] = v20;
      ++v18;
      ++v19;
    }
    while ( v18 < 0x10 );
    if ( (v9 & 7) != 0 )
      v16[v17] = a3[v17] & (-1 << (8 - (v9 & 7)));
  }
  else
  {
    *(_OWORD *)v16 = 0LL;
  }
  result = a6;
  *a6 = v9 + v7;
  return result;
}

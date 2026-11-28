/*
 * XREFs of GetNextSuffixFromOption @ 0x1C01A637C
 * Callers:
 *     Ipv6pUpdateDNSSL @ 0x1C01A8C24 (Ipv6pUpdateDNSSL.c)
 * Callees:
 *     memmove @ 0x1C00D7180 (memmove.c)
 */

__int64 __fastcall GetNextSuffixFromOption(char *a1, unsigned int a2, _BYTE *a3, _DWORD *a4)
{
  unsigned int v4; // edi
  unsigned int v9; // esi
  unsigned __int8 v10; // cl
  char *v11; // r14
  unsigned int v12; // esi
  int v13; // r12d
  __int64 v14; // rbx

  v4 = 0;
  *a4 = 0;
  v9 = a2;
  if ( a2 >= 3 )
  {
    do
    {
      v10 = *a1;
      if ( !*a1 )
        break;
      v11 = a1 + 1;
      v12 = v9 - 1;
      if ( v10 > 0x3Fu )
        return (unsigned int)-1073741285;
      v13 = v10;
      if ( v10 >= v12 || a2 + v10 - v12 > 0x100 )
        return (unsigned int)-1073741285;
      v14 = v10;
      memmove(a3, v11, v10);
      a3 += v14;
      a1 = &v11[v14];
      v9 = v12 - v13;
      if ( v9 && *a1 )
        *a3++ = 46;
    }
    while ( v9 > 1 );
    if ( !v9 || *a1 )
      return (unsigned int)-1073741285;
    *a3 = 0;
    do
    {
      if ( *a1 )
        break;
      ++a1;
      --v9;
    }
    while ( v9 );
    *a4 = a2 - v9;
  }
  else
  {
    return (unsigned int)-1073741306;
  }
  return v4;
}

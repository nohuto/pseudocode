/*
 * XREFs of Ipv6pFindLeastLifetimeDNSSLEntryUnderLock @ 0x1C01933B4
 * Callers:
 *     Ipv6pUpdateDNSSL @ 0x1C0194D2C (Ipv6pUpdateDNSSL.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall Ipv6pFindLeastLifetimeDNSSLEntryUnderLock(__int64 a1, _QWORD *a2, unsigned int a3, int a4)
{
  __int64 *v4; // rbx
  __int64 *v5; // r10
  __int64 *v6; // rcx
  unsigned int v7; // r11d
  __int64 v9; // rdx
  unsigned int v10; // eax
  unsigned int v11; // edx
  unsigned int v12; // eax

  v4 = (__int64 *)(a1 + 344);
  v5 = 0LL;
  v6 = *(__int64 **)(a1 + 344);
  v7 = -1;
  while ( v6 != v4 )
  {
    v9 = v6[3] - *a2;
    if ( !v9 )
      v9 = v6[4] - a2[1];
    if ( !v9 )
    {
      v10 = *((_DWORD *)v6 + 4);
      if ( v10 == -1 )
      {
        v12 = -1;
      }
      else
      {
        v11 = a4 - *((_DWORD *)v6 + 5);
        if ( v11 >= v10 )
        {
          v12 = 0;
LABEL_11:
          if ( v12 < a3 && v12 <= v7 )
          {
            v5 = v6;
            v7 = v12;
          }
          goto LABEL_14;
        }
        v12 = v10 - v11;
      }
      if ( v12 == -1 )
        goto LABEL_14;
      goto LABEL_11;
    }
LABEL_14:
    v6 = (__int64 *)*v6;
  }
  return v5;
}

/*
 * XREFs of Ipv6pRemoveExpiredDnsEntriesUnderLock @ 0x1C01A83FC
 * Callers:
 *     Ipv6pRemoveExpiredDnsEntries @ 0x1C01A839C (Ipv6pRemoveExpiredDnsEntries.c)
 * Callees:
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C01A8350 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x1C01A8644 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 *     Ipv6pTraceRaDnsEvent @ 0x1C01A8FC4 (Ipv6pTraceRaDnsEvent.c)
 */

__int64 __fastcall Ipv6pRemoveExpiredDnsEntriesUnderLock(__int64 a1, int a2)
{
  __int64 v2; // rdi
  unsigned int v5; // r15d
  _QWORD *v6; // rbx
  _QWORD *v7; // rsi
  unsigned int v8; // eax
  unsigned int v9; // ecx
  int v10; // eax
  _QWORD *v11; // rbx
  _QWORD *v12; // rbp
  unsigned int v13; // eax
  unsigned int v14; // ecx
  int v15; // eax

  v2 = *(_QWORD *)(a1 + 1016);
  v5 = 0;
  if ( v2 )
  {
    v6 = *(_QWORD **)(v2 + 328);
    while ( 1 )
    {
      if ( v6 == (_QWORD *)(v2 + 328) )
      {
        v11 = *(_QWORD **)(v2 + 344);
        while ( 1 )
        {
          if ( v11 == (_QWORD *)(v2 + 344) )
            return v5;
          v12 = v11;
          v11 = (_QWORD *)*v11;
          v13 = *((_DWORD *)v12 + 4);
          if ( v13 == -1 )
          {
            v15 = -1;
          }
          else
          {
            v14 = a2 - *((_DWORD *)v12 + 5);
            if ( v14 >= v13 )
              goto LABEL_16;
            v15 = v13 - v14;
          }
          if ( !v15 )
          {
LABEL_16:
            Ipv6pTraceRaDnsEvent(3LL, a1, v12 + 3, 0LL, v12 + 5, 0, 0, 0);
            Ipv6pRemoveDNSSLEntryUnderLock(v2, v12);
            ++v5;
          }
        }
      }
      v7 = v6;
      v6 = (_QWORD *)*v6;
      v8 = *((_DWORD *)v7 + 4);
      if ( v8 == -1 )
      {
        v10 = -1;
      }
      else
      {
        v9 = a2 - *((_DWORD *)v7 + 5);
        if ( v9 >= v8 )
          goto LABEL_8;
        v10 = v8 - v9;
      }
      if ( !v10 )
      {
LABEL_8:
        Ipv6pTraceRaDnsEvent(3LL, a1, v7 + 3, v7 + 5, 0LL, 0, 0, 0);
        Ipv6pRemoveRDNSSEntryUnderLock(v2, v7);
        ++v5;
      }
    }
  }
  return v5;
}

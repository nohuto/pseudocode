/*
 * XREFs of IppFindProxyNeighbor @ 0x1C0166C10
 * Callers:
 *     IppCreateProxyNeighbor @ 0x1C0166AD0 (IppCreateProxyNeighbor.c)
 *     IppDestroyProxyNeighbor @ 0x1C0166BC0 (IppDestroyProxyNeighbor.c)
 *     IppGetExactProxyNeighbor @ 0x1C0166CA4 (IppGetExactProxyNeighbor.c)
 * Callees:
 *     HasPrefix @ 0x1C0033660 (HasPrefix.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 */

__int64 **__fastcall IppFindProxyNeighbor(__int64 **a1, void *a2, char a3)
{
  __int64 **v3; // rdi
  __int64 **i; // rbx
  void *v8; // rdx

  v3 = a1 + 72;
  for ( i = (__int64 **)a1[72]; i != v3; i = (__int64 **)*i )
  {
    v8 = i + 3;
    if ( a3 )
    {
      if ( !memcmp(a2, v8, *(unsigned __int16 *)(*(_QWORD *)((*a1)[5] + 16) + 6LL)) )
        return i;
    }
    else if ( HasPrefix((char *)a2, (char *)v8, *((unsigned __int8 *)i + 16)) )
    {
      return i;
    }
  }
  return 0LL;
}

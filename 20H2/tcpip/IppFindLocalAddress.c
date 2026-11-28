/*
 * XREFs of IppFindLocalAddress @ 0x1C0084FF8
 * Callers:
 *     IpNlpReferenceLocalAddress @ 0x1C0084ED0 (IpNlpReferenceLocalAddress.c)
 *     IppInspectReferenceLocalAddress @ 0x1C009A6A4 (IppInspectReferenceLocalAddress.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C015D4E4 (IppFindOrSpoofLocalAddressForRawSend.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0084D78 (CarAcquireCacheAwareReference.c)
 *     IppFindAddressInScope @ 0x1C0085058 (IppFindAddressInScope.c)
 *     IppCanonicalizeScopeId @ 0x1C00851A4 (IppCanonicalizeScopeId.c)
 */

__int64 __fastcall IppFindLocalAddress(__int64 a1, __int64 *a2)
{
  __int64 v2; // r10
  __int64 v5; // rdx
  __int64 v7; // r10
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a2;
  if ( !*a2 )
  {
    v5 = a2[2];
    if ( v5 )
    {
      v8 = *((_DWORD *)a2 + 2);
      if ( (unsigned __int8)IppCanonicalizeScopeId(a1, v5, &v8) )
        return IppFindAddressInScope(a1, v8, a2[2]);
    }
    return 0LL;
  }
  if ( *(_DWORD *)(v2 + 24) == 1 && *(int *)(v2 + 104) < 3 )
    return 0LL;
  CarAcquireCacheAwareReference(*(_QWORD *)(v2 + 32), 1);
  return v7;
}

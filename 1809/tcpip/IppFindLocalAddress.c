/*
 * XREFs of IppFindLocalAddress @ 0x1C0185020
 * Callers:
 *     IppInspectReferenceLocalAddress @ 0x1C00D7450 (IppInspectReferenceLocalAddress.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C017F1F8 (IppFindOrSpoofLocalAddressForRawSend.c)
 * Callees:
 *     IppCanonicalizeScopeId @ 0x1C0070988 (IppCanonicalizeScopeId.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IppFindAddressInScope @ 0x1C017A370 (IppFindAddressInScope.c)
 */

__int64 __fastcall IppFindLocalAddress(int *a1, __int64 *a2)
{
  __int64 v2; // r10
  __int64 v5; // r10
  const IN6_ADDR *v7; // rdx
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a2;
  if ( *a2 )
  {
    if ( *(_DWORD *)(v2 + 24) != 1 || *(int *)(v2 + 104) >= 3 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v2 + 32), 1);
      return v5;
    }
  }
  else
  {
    v7 = (const IN6_ADDR *)a2[2];
    if ( v7 )
    {
      v8 = *((_DWORD *)a2 + 2);
      if ( IppCanonicalizeScopeId(a1, v7, (int *)&v8) )
        return IppFindAddressInScope((__int64)a1, v8, (char *)a2[2]);
    }
  }
  return 0LL;
}

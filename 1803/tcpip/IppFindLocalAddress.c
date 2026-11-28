/*
 * XREFs of IppFindLocalAddress @ 0x1C015AB28
 * Callers:
 *     IppJoinPath @ 0x1C0026090 (IppJoinPath.c)
 *     IppInspectReferenceLocalAddress @ 0x1C008D5DC (IppInspectReferenceLocalAddress.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C01530A8 (IppFindOrSpoofLocalAddressForRawSend.c)
 * Callees:
 *     IppCanonicalizeScopeId @ 0x1C0030C20 (IppCanonicalizeScopeId.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     IppFindAddressInScope @ 0x1C014D998 (IppFindAddressInScope.c)
 */

__int64 __fastcall IppFindLocalAddress(int *a1, __int64 *a2)
{
  __int64 v2; // r10
  __int64 v6; // r10
  __int64 v7; // rdx
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a2;
  if ( *a2 )
  {
    if ( *(_DWORD *)(v2 + 24) == 1 && *(int *)(v2 + 104) < 3 )
      return 0LL;
    CarAcquireCacheAwareReference(*(_QWORD *)(v2 + 32), 1);
    return v6;
  }
  else
  {
    v7 = a2[2];
    if ( !v7 )
      return 0LL;
    v8 = *((_DWORD *)a2 + 2);
    if ( !IppCanonicalizeScopeId(a1, v7, (int *)&v8) )
      return 0LL;
    return IppFindAddressInScope((__int64)a1, v8, a2[2]);
  }
}

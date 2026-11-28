/*
 * XREFs of IPsecGetPeerTokensFromIdForType @ 0x1C021C688
 * Callers:
 *     IPsecComparePeerImpTokens @ 0x1C021BDE4 (IPsecComparePeerImpTokens.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecGetPeerTokensFromIdForType(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  __int64 v4; // rdx
  unsigned int i; // r10d
  __int64 v8; // r9
  __int64 result; // rax
  __int64 v10; // rcx

  v4 = 0LL;
  for ( i = 0; i < *(_DWORD *)(a1 + 8); ++i )
  {
    v8 = *(_QWORD *)(a1 + 16);
    result = i;
    if ( *(_DWORD *)(v8 + 24LL * i) == 1 )
    {
      v10 = 3 * v4;
      v4 = (unsigned int)(v4 + 1);
      *(_OWORD *)(a4 + 8 * v10) = *(_OWORD *)(v8 + 24LL * i);
      *(_QWORD *)(a4 + 8 * v10 + 16) = *(_QWORD *)(v8 + 24LL * i + 16);
    }
  }
  *a3 = v4;
  return result;
}

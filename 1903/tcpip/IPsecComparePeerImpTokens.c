/*
 * XREFs of IPsecComparePeerImpTokens @ 0x1C024166C
 * Callers:
 *     IPsecComparePeerTokens @ 0x1C0241790 (IPsecComparePeerTokens.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C016A310 (WfpAleVerifyIdentitiesEqual.c)
 *     IPsecGetPeerTokensFromIdForType @ 0x1C0241F00 (IPsecGetPeerTokensFromIdForType.c)
 */

__int64 __fastcall IPsecComparePeerImpTokens(char a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v7; // edi
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned int v11; // esi
  __int64 v13; // rbx
  BOOLEAN v14[4]; // [rsp+20h] [rbp-49h] BYREF
  unsigned int v15; // [rsp+24h] [rbp-45h] BYREF
  int v16; // [rsp+28h] [rbp-41h] BYREF
  _BYTE v17[48]; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v18[48]; // [rsp+60h] [rbp-9h] BYREF

  v15 = 0;
  v14[0] = 0;
  v7 = 1;
  memset(v17, 0, sizeof(v17));
  v16 = 0;
  memset(v18, 0, sizeof(v18));
  IPsecGetPeerTokensFromIdForType(a2, v9, &v16, v18);
  IPsecGetPeerTokensFromIdForType(a3, v10, &v15, v17);
  v11 = v15;
  if ( v15 && *(_QWORD *)(a2 + 24) )
    return 0;
  if ( v16 || !v15 )
  {
    if ( (a4 & 0x80000) != 0 )
      return v7;
    if ( v16 == v15 )
    {
      v13 = 0LL;
      if ( !v15 )
        return v7;
      while ( *(_QWORD *)&v18[24 * v13 + 16] == *(_QWORD *)&v17[24 * v13 + 16]
           || !(unsigned int)WfpAleVerifyIdentitiesEqual(
                               (__int64)&v18[24 * v13 + 16],
                               (__int64)&v17[24 * v13 + 16],
                               0,
                               v14)
           && v14[0] )
      {
        v13 = (unsigned int)(v13 + 1);
        if ( (unsigned int)v13 >= v11 )
          return v7;
      }
    }
    return 0;
  }
  if ( (a1 & 1) != 0 )
    return 0;
  return v7;
}

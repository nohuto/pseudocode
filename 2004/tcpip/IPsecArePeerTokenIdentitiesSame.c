/*
 * XREFs of IPsecArePeerTokenIdentitiesSame @ 0x1C023E0EC
 * Callers:
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1C017DE08 (IPSecSetAleIPSecOutboundSecIdentityState.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0242288 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 * Callees:
 *     WfpAleVerifyIdentitiesEqual @ 0x1C013D260 (WfpAleVerifyIdentitiesEqual.c)
 */

__int64 __fastcall IPsecArePeerTokenIdentitiesSame(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rcx
  _QWORD *v8; // rcx
  _QWORD *v9; // rdx
  BOOLEAN v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 8);
  v11 = 0;
  if ( v2 == *(_DWORD *)(a2 + 8) )
  {
    v5 = 0LL;
    if ( !v2 )
      return 1LL;
    while ( 1 )
    {
      v6 = *(_QWORD *)(a2 + 16);
      v7 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v7 + 24 * v5) != *(_DWORD *)(v6 + 24 * v5) )
        break;
      if ( *(_DWORD *)(v7 + 24 * v5 + 8) != *(_DWORD *)(v6 + 24 * v5 + 8) )
        break;
      v8 = (_QWORD *)(v7 + 24 * v5 + 16);
      v9 = (_QWORD *)(v6 + 8 * (3 * v5 + 2));
      if ( *v8 != *v9 && ((unsigned int)WfpAleVerifyIdentitiesEqual((__int64)v8, (__int64)v9, 0, &v11) || !v11) )
        break;
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= *(_DWORD *)(a1 + 8) )
        return 1LL;
    }
  }
  return 0LL;
}

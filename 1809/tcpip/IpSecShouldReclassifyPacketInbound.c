/*
 * XREFs of IpSecShouldReclassifyPacketInbound @ 0x1C00DACF0
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C009AEB4 (IpSecGetSecurityContext.c)
 *     IPSecGetRemoteWirePortFromNsConnEntry @ 0x1C0242CC0 (IPSecGetRemoteWirePortFromNsConnEntry.c)
 *     IPSecCheckInboundContextVerified @ 0x1C02473F0 (IPSecCheckInboundContextVerified.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x1C0247830 (IPSecGetNsConnEntryFromInboundContext.c)
 */

__int64 __fastcall IpSecShouldReclassifyPacketInbound(__int64 a1, _WORD *a2, _DWORD *a3)
{
  __int64 SecurityContext; // rax
  __int64 NsConnEntryFromInboundContext; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  char v11; // cl
  __int64 v12; // rax
  __int64 v13; // rax

  SecurityContext = IpSecGetSecurityContext(a1);
  if ( !SecurityContext )
    return 0LL;
  NsConnEntryFromInboundContext = IPSecGetNsConnEntryFromInboundContext(SecurityContext);
  if ( !NsConnEntryFromInboundContext )
    return 0LL;
  v11 = *(_BYTE *)(NsConnEntryFromInboundContext + 64);
  if ( v11 != 6 && v11 != 17 )
    return 0LL;
  if ( *(_WORD *)(NsConnEntryFromInboundContext + 66) == *(_WORD *)(NsConnEntryFromInboundContext + 68)
    || (unsigned int)IPSecCheckInboundContextVerified(v10, v9, v10) )
  {
    return 0LL;
  }
  if ( a2 )
  {
    v12 = IpSecGetSecurityContext(a1);
    v13 = IPSecGetNsConnEntryFromInboundContext(v12);
    *a2 = IPSecGetRemoteWirePortFromNsConnEntry(v13);
  }
  if ( a3 )
    *a3 = 128;
  return 1LL;
}

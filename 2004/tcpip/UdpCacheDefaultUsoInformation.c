/*
 * XREFs of UdpCacheDefaultUsoInformation @ 0x1C0091D14
 * Callers:
 *     UdpSendMessages @ 0x1C0021090 (UdpSendMessages.c)
 *     UdpSetSockOptEndpoint @ 0x1C004E014 (UdpSetSockOptEndpoint.c)
 *     UdpSetDestinationEndpoint @ 0x1C0091910 (UdpSetDestinationEndpoint.c)
 * Callees:
 *     UdpQueryOffloadSupport @ 0x1C00970CC (UdpQueryOffloadSupport.c)
 */

__int64 __fastcall UdpCacheDefaultUsoInformation(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // r9

  *(_DWORD *)(a1 + 284) = UdpUsoEpoch;
  result = 0LL;
  if ( *(_DWORD *)(a1 + 360) )
  {
    v2 = *(_QWORD *)(a1 + 296);
    if ( v2 )
      return UdpQueryOffloadSupport(
               a1,
               *(_QWORD *)(a1 + 304),
               *(_QWORD *)(a1 + 288),
               v2,
               *(_WORD *)(a1 + 272),
               (*(_DWORD *)(a1 + 20) & 0x200000) != 0,
               (*(_DWORD *)(a1 + 20) & 0x400000) != 0,
               a1 + 360);
  }
  *(_QWORD *)(a1 + 364) = 0LL;
  return result;
}

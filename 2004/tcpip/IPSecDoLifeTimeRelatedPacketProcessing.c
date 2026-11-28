/*
 * XREFs of IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C0238190
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C02379AC (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C0237D64 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00EFA9C (WPP_SF_.c)
 *     WPP_SF_q @ 0x1C00F5738 (WPP_SF_q.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C0238760 (IPSecHandlePossibleUdpIdle.c)
 *     IPSecSaSoftLifetimeLimitHit @ 0x1C0239560 (IPSecSaSoftLifetimeLimitHit.c)
 *     IPSecCheckLifetime @ 0x1C023BE60 (IPSecCheckLifetime.c)
 *     IPSecSaHardLifetimeLimitHit @ 0x1C023D4D4 (IPSecSaHardLifetimeLimitHit.c)
 */

__int64 __fastcall IPSecDoLifeTimeRelatedPacketProcessing(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  unsigned int v7; // edi
  int v8; // eax

  v4 = a1 + 408;
  if ( !(unsigned int)IPSecCheckLifetime(a1 + 408, a1 + 128) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x15u,
        (__int64)&WPP_f4ecef1ce5d036b8fb10119b6f07f81a_Traceguids,
        a1);
    }
    IPSecSaSoftLifetimeLimitHit(a1, a2);
  }
  v7 = IPSecCheckLifetime(v4, a1 + 152);
  if ( !v7 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_9bbc16ba042435e51bff9ba1021f2980_Traceguids);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x16u,
          (__int64)&WPP_f4ecef1ce5d036b8fb10119b6f07f81a_Traceguids,
          a1);
      }
    }
    IPSecSaHardLifetimeLimitHit(a1);
  }
  v8 = *(_DWORD *)(a1 + 504);
  if ( (v8 & 2) == 0 && (v8 & 0x100) == 0 )
    IPSecHandlePossibleUdpIdle(a1, a2, a3);
  return v7;
}

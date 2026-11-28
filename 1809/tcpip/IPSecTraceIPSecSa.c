/*
 * XREFs of IPSecTraceIPSecSa @ 0x1C024DDC0
 * Callers:
 *     IPSecAddOutboundSaHndlr @ 0x1C024D428 (IPSecAddOutboundSaHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C024DE8C (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     WPP_SF_qDD @ 0x1C013611C (WPP_SF_qDD.c)
 *     IPSecTraceFilter @ 0x1C023CF24 (IPSecTraceFilter.c)
 */

__int64 __fastcall IPSecTraceIPSecSa(__int64 a1)
{
  int v3; // [rsp+20h] [rbp-18h]
  int v4; // [rsp+28h] [rbp-10h]

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 48);
    v3 = *(_DWORD *)(a1 + 8);
    WPP_SF_qDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x18u,
      (__int64)&WPP_8c153a72bf563c22a171c7be6d36aef9_Traceguids,
      *(_QWORD *)a1,
      v3,
      v4);
  }
  return IPSecTraceFilter((_DWORD *)(a1 + 112));
}

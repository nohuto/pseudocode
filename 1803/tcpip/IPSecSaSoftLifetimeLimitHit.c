/*
 * XREFs of IPSecSaSoftLifetimeLimitHit @ 0x1C02173AC
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C0216060 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     IPSecRekeySa @ 0x1C0228C20 (IPSecRekeySa.c)
 */

__int64 __fastcall IPSecSaSoftLifetimeLimitHit(__int64 a1, __int64 a2)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x15u, (__int64)&WPP_9a8b887a08af3ec8a8896d3e4c41cd1a_Traceguids);
  }
  return IPSecRekeySa(a1, a2);
}

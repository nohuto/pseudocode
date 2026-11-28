/*
 * XREFs of IPSecSaSoftLifetimeLimitHit @ 0x1C023CBEC
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C023B83C (IPSecDoLifeTimeRelatedPacketProcessing.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0132A78 (WPP_SF_.c)
 *     IPSecRekeySa @ 0x1C024DE7C (IPSecRekeySa.c)
 */

__int64 __fastcall IPSecSaSoftLifetimeLimitHit(__int64 a1, __int64 a2)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x17u, (__int64)&WPP_7f33399b68d0339afe60a6e4a4bed46c_Traceguids);
  }
  return IPSecRekeySa(a1, a2);
}

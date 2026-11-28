/*
 * XREFs of IPSecSaSoftLifetimeLimitHit @ 0x1C0238B6C
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C02377F8 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 * Callees:
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     IPSecRekeySa @ 0x1C0249B1C (IPSecRekeySa.c)
 */

__int64 __fastcall IPSecSaSoftLifetimeLimitHit(__int64 a1, __int64 a2)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x17u, (__int64)&WPP_fbd7f8f288a6319fc06c3c0a96f92347_Traceguids);
  }
  return IPSecRekeySa(a1, a2);
}

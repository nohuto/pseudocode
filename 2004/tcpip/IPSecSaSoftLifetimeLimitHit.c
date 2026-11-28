/*
 * XREFs of IPSecSaSoftLifetimeLimitHit @ 0x1C0239560
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C0238190 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00EFA9C (WPP_SF_.c)
 *     IPSecRekeySa @ 0x1C024B6A4 (IPSecRekeySa.c)
 */

__int64 __fastcall IPSecSaSoftLifetimeLimitHit(__int64 a1, __int64 a2)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x17u, (__int64)&WPP_f4ecef1ce5d036b8fb10119b6f07f81a_Traceguids);
  }
  return IPSecRekeySa(a1, a2);
}

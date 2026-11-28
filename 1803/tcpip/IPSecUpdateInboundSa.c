/*
 * XREFs of IPSecUpdateInboundSa @ 0x1C021BB1C
 * Callers:
 *     IPSecUpdateSaPair @ 0x1C021BBBC (IPSecUpdateSaPair.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPSecUpdateInboundSaV4 @ 0x1C0229DFC (IPSecUpdateInboundSaV4.c)
 *     IPSecUpdateInboundSaV6 @ 0x1C022A0B4 (IPSecUpdateInboundSaV6.c)
 */

__int64 __fastcall IPSecUpdateInboundSa(__int64 a1, _QWORD *a2)
{
  bool v2; // zf
  __int64 updated; // rbx

  v2 = *(_DWORD *)(a1 + 120) == 4;
  *(_QWORD *)(a1 + 208) = *a2;
  if ( v2 )
  {
    updated = IPSecUpdateInboundSaV4();
    if ( !updated )
      return updated;
  }
  else
  {
    updated = IPSecUpdateInboundSaV6();
  }
  if ( updated )
    WfpReportErrorIPSec(updated, "IPSecUpdateInboundSa");
  return updated;
}

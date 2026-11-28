/*
 * XREFs of IPSecUpdateOutboundSa @ 0x1C023D28C
 * Callers:
 *     IPSecUpdateSaPair @ 0x1C023D2DC (IPSecUpdateSaPair.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     IPSecUpdateOutboundSaV4 @ 0x1C024AAE4 (IPSecUpdateOutboundSaV4.c)
 *     IPSecUpdateOutboundSaV6 @ 0x1C024AD94 (IPSecUpdateOutboundSaV6.c)
 */

__int64 __fastcall IPSecUpdateOutboundSa(__int64 a1, _QWORD *a2)
{
  bool v2; // zf
  __int64 updated; // rbx

  v2 = *(_DWORD *)(a1 + 120) == 4;
  *(_QWORD *)(a1 + 208) = *a2;
  if ( v2 )
  {
    updated = IPSecUpdateOutboundSaV4();
    if ( !updated )
      return updated;
  }
  else
  {
    updated = IPSecUpdateOutboundSaV6();
  }
  if ( updated )
    WfpReportErrorIPSec(updated, "IPSecUpdateOutboundSa");
  return updated;
}

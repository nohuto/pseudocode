/*
 * XREFs of IPSecInitializeSequenceNumberUsage @ 0x1C023D0C4
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C0181798 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C023B95C (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0042A18 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1C014BC9C (WfpReportErrorIPSec.c)
 *     IPsecInsertNewSeqRange @ 0x1C023EAC8 (IPsecInsertNewSeqRange.c)
 */

__int64 __fastcall IPSecInitializeSequenceNumberUsage(__int64 a1)
{
  __int64 inserted; // rbx
  _QWORD *v2; // rdi

  inserted = 0LL;
  if ( (*(_DWORD *)(a1 + 504) & 2) != 0 )
  {
    v2 = (_QWORD *)(a1 + 512);
    inserted = WfpPoolAllocNonPaged(0x10uLL, 0x73697049u, (_QWORD *)(a1 + 512));
    if ( inserted || (*(_OWORD *)*v2 = 0LL, (inserted = IPsecInsertNewSeqRange(*v2, *v2, 0LL)) != 0) )
      WfpReportErrorIPSec(inserted, "IPSecInitializeSequenceNumberUsage");
  }
  return inserted;
}

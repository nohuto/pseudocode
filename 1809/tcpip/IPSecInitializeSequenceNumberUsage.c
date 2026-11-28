/*
 * XREFs of IPSecInitializeSequenceNumberUsage @ 0x1C023C474
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C019B0F4 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C023AD54 (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0046B08 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     IPsecInsertNewSeqRange @ 0x1C023DE00 (IPsecInsertNewSeqRange.c)
 */

__int64 __fastcall IPSecInitializeSequenceNumberUsage(__int64 a1)
{
  __int64 inserted; // rbx
  _QWORD *v2; // rdi
  _QWORD *v3; // rax

  inserted = 0LL;
  if ( (*(_DWORD *)(a1 + 504) & 2) != 0 )
  {
    v2 = (_QWORD *)(a1 + 512);
    inserted = WfpPoolAllocNonPaged(0x10uLL, 0x73697049u, (_QWORD *)(a1 + 512));
    if ( inserted
      || (v3 = (_QWORD *)*v2, *v3 = 0LL, v3[1] = 0LL, (inserted = IPsecInsertNewSeqRange(*v2, *v2, 0LL)) != 0) )
    {
      WfpReportErrorIPSec(inserted, "IPSecInitializeSequenceNumberUsage");
    }
  }
  return inserted;
}

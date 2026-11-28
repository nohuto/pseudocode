/*
 * XREFs of IPSecAllocateOffloadSaParams @ 0x1C022A69C
 * Callers:
 *     IPSecPlumbSa @ 0x1C022B2B8 (IPSecPlumbSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0003AA8 (WfpPoolAllocNonPaged.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecAllocateOffloadSaParams(void **a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx

  v2 = WfpPoolAllocNonPaged(0x28uLL, 0x4F6F7449u, a1);
  v3 = v2;
  if ( v2 )
    WfpReportErrorIPSec(v2, "IPSecAllocateOffloadSaParams");
  else
    memset(*a1, 0, 0x28uLL);
  return v3;
}

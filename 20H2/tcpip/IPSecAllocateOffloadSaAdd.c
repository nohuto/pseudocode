/*
 * XREFs of IPSecAllocateOffloadSaAdd @ 0x1C024F0DC
 * Callers:
 *     IPSecPlumbSa @ 0x1C024FEB4 (IPSecPlumbSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0005828 (WfpPoolAllocNonPaged.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecAllocateOffloadSaAdd(__int64 *a1, unsigned int a2, void **a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax

  v6 = WfpPoolAllocNonPaged(a2, 0x536F7449u, a3);
  if ( v6 || (memset(*a3, 0, a2), (v6 = WfpPoolAllocNonPaged(0x28uLL, 0x436F7449u, a1)) != 0) )
  {
    WfpReportErrorIPSec(v6, "IPSecAllocateOffloadSaAdd");
  }
  else
  {
    v7 = *a1;
    *(_OWORD *)v7 = 0LL;
    *(_OWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 32) = 0LL;
  }
  return v6;
}

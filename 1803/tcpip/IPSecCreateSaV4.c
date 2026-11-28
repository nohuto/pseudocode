/*
 * XREFs of IPSecCreateSaV4 @ 0x1C0229C54
 * Callers:
 *     IPSecCreateSa @ 0x1C0173B38 (IPSecCreateSa.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     WfpPoolAllocQualified @ 0x1C0143578 (WfpPoolAllocQualified.c)
 */

__int64 __fastcall IPSecCreateSaV4(void **a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx

  *a1 = 0LL;
  v2 = WfpPoolAllocQualified(0x438uLL, (POOL_TYPE)512, 0x61733449u, a1);
  v3 = v2;
  if ( v2 )
    WfpReportErrorIPSec(v2, "IPSecCreateSaV4");
  else
    memset(*a1, 0, 0x438uLL);
  return v3;
}

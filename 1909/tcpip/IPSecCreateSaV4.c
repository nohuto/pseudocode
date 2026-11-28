/*
 * XREFs of IPSecCreateSaV4 @ 0x1C024EBE4
 * Callers:
 *     IPSecCreateSa @ 0x1C019BC3C (IPSecCreateSa.c)
 * Callees:
 *     WfpPoolAllocQualified @ 0x1C00A85B8 (WfpPoolAllocQualified.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCreateSaV4(void **a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx

  *a1 = 0LL;
  v2 = WfpPoolAllocQualified(0x440uLL, (POOL_TYPE)512, 0x61733449u, a1);
  v3 = v2;
  if ( v2 )
    WfpReportErrorIPSec(v2, "IPSecCreateSaV4");
  else
    memset(*a1, 0, 0x440uLL);
  return v3;
}

/*
 * XREFs of IPSecCreateSaV6 @ 0x1C024ABA8
 * Callers:
 *     IPSecCreateSa @ 0x1C019AB74 (IPSecCreateSa.c)
 * Callees:
 *     WfpPoolAllocQualified @ 0x1C00B5D70 (WfpPoolAllocQualified.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCreateSaV6(void **a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx

  *a1 = 0LL;
  v2 = WfpPoolAllocQualified(0x440uLL, (POOL_TYPE)512, 0x61733649u, a1);
  v3 = v2;
  if ( v2 )
    WfpReportErrorIPSec(v2, "IPSecCreateSaV6");
  else
    memset(*a1, 0, 0x440uLL);
  return v3;
}

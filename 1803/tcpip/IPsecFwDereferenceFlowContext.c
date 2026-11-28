/*
 * XREFs of IPsecFwDereferenceFlowContext @ 0x1C0170FD0
 * Callers:
 *     IPsecFwAddFlowContext @ 0x1C0170E50 (IPsecFwAddFlowContext.c)
 *     IpSecFwPacketsProcessing @ 0x1C0171E50 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     IPsecUninitializeSACache @ 0x1C01776E8 (IPsecUninitializeSACache.c)
 */

unsigned __int64 __fastcall IPsecFwDereferenceFlowContext(void **a1)
{
  unsigned __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)*a1 + 4, 0xFFFFFFFE);
  if ( (_DWORD)result == 3 )
  {
    IPsecUninitializeSACache();
    result = WfpPoolFree(a1);
  }
  *a1 = 0LL;
  return result;
}

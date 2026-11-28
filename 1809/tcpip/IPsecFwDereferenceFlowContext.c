/*
 * XREFs of IPsecFwDereferenceFlowContext @ 0x1C0198174
 * Callers:
 *     IPsecFwAddFlowContext @ 0x1C0197FF0 (IPsecFwAddFlowContext.c)
 *     IpSecFwPacketsProcessing @ 0x1C0198DE0 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     IPsecUninitializeSACache @ 0x1C019E328 (IPsecUninitializeSACache.c)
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

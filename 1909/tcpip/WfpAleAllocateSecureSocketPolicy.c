/*
 * XREFs of WfpAleAllocateSecureSocketPolicy @ 0x1C00A5FDC
 * Callers:
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C001C334 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAlepSetSecurity @ 0x1C00A56F4 (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0082824 (WfpAllocateFromPerProcessorLookasideList.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall WfpAleAllocateSecureSocketPolicy(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  void *v4; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v2 = WfpAllocateFromPerProcessorLookasideList((__int64)socketPolicyPPLookasideList, (PSLIST_ENTRY *)&v6);
  v3 = v2;
  if ( v2 )
  {
    WfpReportError(v2, (int)"WfpAleAllocateSecureSocketPolicy");
  }
  else
  {
    v4 = v6;
    memset(v6, 0, 0x88uLL);
    *a1 = v4;
  }
  return v3;
}

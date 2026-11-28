/*
 * XREFs of MIDL_user_allocate @ 0x1C024E7A0
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0046B08 (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 */

void *__stdcall MIDL_user_allocate(size_t size)
{
  __int64 v1; // rcx
  void *result; // rax
  void *v3; // [rsp+38h] [rbp+10h] BYREF

  WfpPoolAllocNonPaged(size, 0x63727049u, &v3);
  result = v3;
  if ( !v3 )
  {
    WfpReportSysErrorAsNtStatus(v1, (int)"MIDL_user_allocate", -1073741801);
    return 0LL;
  }
  return result;
}

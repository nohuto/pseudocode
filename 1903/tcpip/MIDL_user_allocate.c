/*
 * XREFs of MIDL_user_allocate @ 0x1C0252BF0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolAllocNonPaged @ 0x1C0082368 (WfpPoolAllocNonPaged.c)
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

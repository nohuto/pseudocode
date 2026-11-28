/*
 * XREFs of AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway @ 0x18007ADD4
 * Callers:
 *     CreateProcessInternalW @ 0x180049550 (CreateProcessInternalW.c)
 * Callees:
 *     AppModelPolicy_GetPolicy_Internal @ 0x18007AE18 (AppModelPolicy_GetPolicy_Internal.c)
 */

__int64 __fastcall AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway(int a1, _DWORD *a2)
{
  __int64 result; // rax
  char v4; // [rsp+50h] [rbp+18h] BYREF
  char v5; // [rsp+58h] [rbp+20h] BYREF

  result = AppModelPolicy_GetPolicy_Internal(a1, 11, (_DWORD)a2, (unsigned int)&v4, (__int64)&v5);
  if ( (int)result >= 0 )
  {
    if ( *a2 == 720896 && (v4 & 0x24) == 0x24 )
      *a2 = 720898;
    return 0LL;
  }
  return result;
}

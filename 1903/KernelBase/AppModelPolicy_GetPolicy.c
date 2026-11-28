/*
 * XREFs of AppModelPolicy_GetPolicy @ 0x1800FC8E0
 * Callers:
 *     CreateProcessInternalW @ 0x180057EA0 (CreateProcessInternalW.c)
 * Callees:
 *     AppModelPolicy_GetPolicy_Internal @ 0x180079584 (AppModelPolicy_GetPolicy_Internal.c)
 */

int __fastcall AppModelPolicy_GetPolicy(void *a1, int a2, _DWORD *a3)
{
  _PS_PKG_CLAIM v4; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 v5; // [rsp+68h] [rbp+20h] BYREF

  return AppModelPolicy_GetPolicy_Internal(a1, a2, a3, &v4, &v5) | 0x10000000;
}

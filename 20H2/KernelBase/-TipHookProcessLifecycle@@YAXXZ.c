/*
 * XREFs of ?TipHookProcessLifecycle@@YAXXZ @ 0x1800AF174
 * Callers:
 *     TestCreate @ 0x1800B2450 (TestCreate.c)
 *     TestOpen @ 0x1800B2520 (TestOpen.c)
 * Callees:
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x18007A95C (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 */

void TipHookProcessLifecycle(void)
{
  char v0; // [rsp+40h] [rbp+8h] BYREF
  int v1; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v2; // [rsp+50h] [rbp+18h] BYREF
  _PS_PKG_CLAIM v3; // [rsp+58h] [rbp+20h] BYREF

  if ( !_InterlockedExchange(&dword_1802B9A70, 1)
    && !g_psmRegistration
    && (NtCurrentPeb()->BitField & 0x10) != 0
    && (int)AppModelPolicy_GetPolicy_Internal((void *)0xFFFFFFFFFFFFFFFCLL, 1, &v1, &v3, &v2) >= 0
    && v1 == 65537 )
  {
    PsmRegisterAppStateChangeNotification(PsmStateChangeNotificationHandler, 0LL, 0LL, 0LL, &v0, &g_psmRegistration);
  }
}

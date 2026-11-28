/*
 * XREFs of ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x140088CF4
 * Callers:
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1400028A0 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     CheckAdminMembershipFromLUAToken @ 0x1400890C8 (CheckAdminMembershipFromLUAToken.c)
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x14008A15C (GetLockoutUserInfoFromAuthInfoActual.c)
 *     IsUserAdminFromLUAToken @ 0x14008A89C (IsUserAdminFromLUAToken.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SH<void *,SH_HANDLE>::Reset(void **a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = CloseHandle(v2);
    *a1 = 0LL;
  }
  return result;
}

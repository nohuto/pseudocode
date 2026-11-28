/*
 * XREFs of ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ @ 0x140003354
 * Callers:
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x140002850 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?WppStart@@YAKEK@Z @ 0x1400302C0 (-WppStart@@YAKEK@Z.c)
 *     GetUserStateKeyName @ 0x140086920 (GetUserStateKeyName.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free(void **a1)
{
  void *v2; // rcx
  HLOCAL result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = LocalFree(v2);
    *a1 = 0LL;
  }
  return result;
}

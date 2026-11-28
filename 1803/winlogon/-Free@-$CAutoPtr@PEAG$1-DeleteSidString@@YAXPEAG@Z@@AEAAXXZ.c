/*
 * XREFs of ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ @ 0x140011EE0
 * Callers:
 *     ?WppStart@@YAKEK@Z @ 0x140011FF4 (-WppStart@@YAKEK@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x140031144 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x14005462C (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     GetUserStateKeyName @ 0x140064BB8 (GetUserStateKeyName.c)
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

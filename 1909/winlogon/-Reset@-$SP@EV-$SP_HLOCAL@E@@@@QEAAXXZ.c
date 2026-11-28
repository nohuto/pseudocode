/*
 * XREFs of ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x140027C70
 * Callers:
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x140027C38 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?GetContentDeliverySkuPolicy@Policy@CreativeFramework@@YA?AW4ContentDeliverySkuPolicy@?A0x23e190f5@@XZ @ 0x140032BE4 (-GetContentDeliverySkuPolicy@Policy@CreativeFramework@@YA-AW4ContentDeliverySkuPolicy@-A0x23e190.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(void **a1)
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

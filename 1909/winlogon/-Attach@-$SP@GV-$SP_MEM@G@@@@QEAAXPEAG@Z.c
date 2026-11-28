/*
 * XREFs of ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x14002E75C
 * Callers:
 *     ?GetContentDeliverySkuPolicy@Policy@CreativeFramework@@YA?AW4ContentDeliverySkuPolicy@?A0x23e190f5@@XZ @ 0x140032BE4 (-GetContentDeliverySkuPolicy@Policy@CreativeFramework@@YA-AW4ContentDeliverySkuPolicy@-A0x23e190.c)
 * Callees:
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ @ 0x14002E788 (-Reset@-$SP@PEAGV-$SP_MEM@PEAG@@@@QEAAXXZ.c)
 */

__int64 __fastcall SP<unsigned short,SP_MEM<unsigned short>>::Attach(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  result = SP<unsigned short *,SP_MEM<unsigned short *>>::Reset();
  *a1 = a2;
  return result;
}

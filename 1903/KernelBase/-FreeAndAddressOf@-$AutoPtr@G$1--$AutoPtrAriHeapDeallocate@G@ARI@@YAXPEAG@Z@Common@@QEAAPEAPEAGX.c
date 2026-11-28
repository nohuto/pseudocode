/*
 * XREFs of ?FreeAndAddressOf@?$AutoPtr@G$1??$AutoPtrAriHeapDeallocate@G@ARI@@YAXPEAG@Z@Common@@QEAAPEAPEAGXZ @ 0x180090B04
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x180061A84 (-Initialize@Globals@ARI@@SAJXZ.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180023F70 (-Free@ARI@@YAXPEAX@Z.c)
 */

ARI **__fastcall Common::AutoPtr<unsigned short,&void ARI::AutoPtrAriHeapDeallocate<unsigned short>(unsigned short *)>::FreeAndAddressOf(
        ARI **a1,
        void *a2)
{
  ARI::Free(*a1, a2);
  *a1 = 0LL;
  return a1;
}

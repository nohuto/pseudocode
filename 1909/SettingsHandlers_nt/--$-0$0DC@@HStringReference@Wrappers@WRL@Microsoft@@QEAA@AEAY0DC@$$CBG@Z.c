/*
 * XREFs of ??$?0$0DC@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0DC@$$CBG@Z @ 0x1800EB618
 * Callers:
 *     ?GetValueString@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F2C20 (-GetValueString@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800AFA78 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

HSTRING_HEADER *__fastcall Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        HSTRING_HEADER *this,
        const unsigned __int16 (*a2)[50])
{
  this[1].Reserved.Reserved1 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    this,
    L"Windows.System.Internal.Clip.SubscriptionsManager",
    0x32u,
    0x31u);
  return this;
}

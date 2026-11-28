/*
 * XREFs of ?GetTrustLevel@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x180084EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::GetTrustLevel(
           (SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension *)(a1 - 32),
           a2);
}

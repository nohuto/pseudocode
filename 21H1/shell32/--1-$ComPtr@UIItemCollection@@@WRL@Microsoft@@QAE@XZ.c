/*
 * XREFs of ??1?$ComPtr@UIItemCollection@@@WRL@Microsoft@@QAE@XZ @ 0x69AA73B7
 * Callers:
 *     _lambda_bb90d810bbe8ae1b694f714a1c89b0cf_::operator() @ 0x69995CB5 (_lambda_bb90d810bbe8ae1b694f714a1c89b0cf_--operator().c)
 *     ?GetState@CCommonPlaceFolder@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B11440 (-GetState@CCommonPlaceFolder@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?_ConfigureGroupCollectionImageManager@CObservableItem@@AAEJPAUIItemCollection@@@Z @ 0x69BCC192 (-_ConfigureGroupCollectionImageManager@CObservableItem@@AAEJPAUIItemCollection@@@Z.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AAEJXZ @ 0x69BCD846 (-_HandleCollectionResetEvent@CObservableItemCollection@@AAEJXZ.c)
 *     ?_TryRealizeItemsGroup@CObservableItem@@AAEJXZ @ 0x69BCE8CC (-_TryRealizeItemsGroup@CObservableItem@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __thiscall Microsoft::WRL::ComPtr<IItemCollection>::~ComPtr<IItemCollection>(int *this)
{
  return Microsoft::WRL::ComPtr<IItemCollection>::InternalRelease(this);
}

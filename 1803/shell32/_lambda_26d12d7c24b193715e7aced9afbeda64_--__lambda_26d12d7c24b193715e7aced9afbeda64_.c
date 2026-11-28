/*
 * XREFs of _lambda_26d12d7c24b193715e7aced9afbeda64_::__lambda_26d12d7c24b193715e7aced9afbeda64_ @ 0x180342388
 * Callers:
 *     ??_G?$CDispatchNotification@V_lambda_26d12d7c24b193715e7aced9afbeda64_@@@@UEAAPEAXI@Z @ 0x180342A40 (--_G-$CDispatchNotification@V_lambda_26d12d7c24b193715e7aced9afbeda64_@@@@UEAAPEAXI@Z.c)
 *     ?OnItemChanged@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x180345BD0 (-OnItemChanged@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_26d12d7c24b193715e7aced9afbeda64_::__lambda_26d12d7c24b193715e7aced9afbeda64_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1 + 3);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1 + 2);
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1);
}

/*
 * XREFs of _lambda_4f1513fbf0c17f3129097fa0712b235b_::_lambda_4f1513fbf0c17f3129097fa0712b235b_ @ 0x180058BFC
 * Callers:
 *     ?SubscribeToTilesAddedOrRemovedEvents@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x18018BC84 (-SubscribeToTilesAddedOrRemovedEvents@LockScreenStatusAppList@Personalization@SystemSettings@@AE.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18003DC18 (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 */

__int64 *__fastcall lambda_4f1513fbf0c17f3129097fa0712b235b_::_lambda_4f1513fbf0c17f3129097fa0712b235b_(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 *result; // rax

  Microsoft::WRL::WeakRef::WeakRef(a1, a2);
  result = a1;
  a1[1] = a3;
  return result;
}

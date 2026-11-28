/*
 * XREFs of ??1?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@QEAA@XZ @ 0x180096DB0
 * Callers:
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$13 @ 0x180075E4E (_BroadcastDVRComponent--OnApplicationViewChangedTask_--_1_--dtor$13.c)
 *     _CreationThreadDispatcher::RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e____::_1_::dtor$0 @ 0x180093ACC (_CreationThreadDispatcher--RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e____--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$1 @ 0x18010A413 (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$1.c)
 *     _EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider_::_1_::dtor$5 @ 0x1801882F9 (_EnterpriseChromeServiceProvider--EnterpriseChromeServiceProvider_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CreationThreadDispatcher>::~ComPtr<CreationThreadDispatcher>(
        volatile int **a1)
{
  return Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(a1);
}

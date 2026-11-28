/*
 * XREFs of ??1?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@QEAA@XZ @ 0x180162AF8
 * Callers:
 *     _EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider_::_1_::dtor$5 @ 0x1800C4F4D (_EnterpriseChromeServiceProvider--EnterpriseChromeServiceProvider_--_1_--dtor$5.c)
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$1 @ 0x1800C52BE (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CreationThreadDispatcher>::~ComPtr<CreationThreadDispatcher>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(a1);
}

/*
 * XREFs of ??1?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@QEAA@XZ @ 0x18015DE28
 * Callers:
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$1 @ 0x1800D8145 (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$1.c)
 *     _EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider_::_1_::dtor$5 @ 0x1800D93AD (_EnterpriseChromeServiceProvider--EnterpriseChromeServiceProvider_--_1_--dtor$5.c)
 *     ??1TabletModeController@@UEAA@XZ @ 0x1803BE640 (--1TabletModeController@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CreationThreadDispatcher>::~ComPtr<CreationThreadDispatcher>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(a1);
}

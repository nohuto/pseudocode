/*
 * XREFs of _TouchpadVolumeAction::GetAudioEndpoint_::_1_::dtor$1 @ 0x180378448
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TouchpadVolumeAction::GetAudioEndpoint_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 104));
}

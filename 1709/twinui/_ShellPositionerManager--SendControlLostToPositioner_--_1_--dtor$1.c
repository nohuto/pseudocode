/*
 * XREFs of _ShellPositionerManager::SendControlLostToPositioner_::_1_::dtor$1 @ 0x1803E0A8A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ShellPositionerManager::SendControlLostToPositioner_::_1_::dtor_1(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(a2 + 5);
}

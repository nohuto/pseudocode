/*
 * XREFs of _InputGlobalToolHandler::_BringUpMultitaskView_::_1_::dtor$3 @ 0x1802A68F1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall InputGlobalToolHandler::_BringUpMultitaskView_::_1_::dtor_3(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(a2 + 3);
}

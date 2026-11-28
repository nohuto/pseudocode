/*
 * XREFs of _CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation_::_1_::dtor$1 @ 0x1801B59A9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 32));
}

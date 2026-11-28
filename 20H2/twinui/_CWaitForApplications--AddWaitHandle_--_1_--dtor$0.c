/*
 * XREFs of _CWaitForApplications::AddWaitHandle_::_1_::dtor$0 @ 0x1803269E9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CWaitForApplications::AddWaitHandle_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 40));
}

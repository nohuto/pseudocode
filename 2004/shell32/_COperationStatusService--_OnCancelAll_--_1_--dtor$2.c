/*
 * XREFs of _COperationStatusService::_OnCancelAll_::_1_::dtor$2 @ 0x180311B8D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::_OnCancelAll_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)(a2 + 32));
}

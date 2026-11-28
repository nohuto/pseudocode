/*
 * XREFs of _CChangeNotify::RefreshInterruptHandle_::_1_::dtor$2 @ 0x18027ED3E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CChangeNotify::RefreshInterruptHandle_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)(a2 + 32));
}

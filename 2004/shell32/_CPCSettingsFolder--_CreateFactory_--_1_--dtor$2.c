/*
 * XREFs of _CPCSettingsFolder::_CreateFactory_::_1_::dtor$2 @ 0x180270F3D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPCSettingsFolder::_CreateFactory_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)(a2 + 64));
}

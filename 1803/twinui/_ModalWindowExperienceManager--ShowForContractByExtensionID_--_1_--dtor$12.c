/*
 * XREFs of _ModalWindowExperienceManager::ShowForContractByExtensionID_::_1_::dtor$12 @ 0x180244A0F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::ShowForContractByExtensionID_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  bond::blob::deleter<std::shared_ptr<char const>>::~deleter<std::shared_ptr<char const>>(a2 + 144);
}

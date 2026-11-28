/*
 * XREFs of _ModalWindowExperienceManager::ShowForContractByExtensionID_::_1_::dtor$9 @ 0x1802449D3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::ShowForContractByExtensionID_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  bond::blob::deleter<std::shared_ptr<char const>>::~deleter<std::shared_ptr<char const>>(a2 + 160);
}

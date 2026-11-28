/*
 * XREFs of _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$8 @ 0x1802B258F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  bond::blob::deleter<std::shared_ptr<char const>>::~deleter<std::shared_ptr<char const>>(a2 + 104);
}

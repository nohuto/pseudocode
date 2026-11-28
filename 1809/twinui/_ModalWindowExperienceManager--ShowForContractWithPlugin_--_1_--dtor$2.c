/*
 * XREFs of _ModalWindowExperienceManager::ShowForContractWithPlugin_::_1_::dtor$2 @ 0x1802B2A76
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::ShowForContractWithPlugin_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  bond::blob::deleter<std::shared_ptr<char const>>::~deleter<std::shared_ptr<char const>>(a2 + 120);
}

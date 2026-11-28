/*
 * XREFs of _ModalWindowExperienceManager::ShowForContractWithPlugin_::_1_::dtor$4 @ 0x1802B2AB2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::ShowForContractWithPlugin_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  bond::blob::deleter<std::shared_ptr<char const>>::~deleter<std::shared_ptr<char const>>(a2 + 136);
}

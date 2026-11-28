/*
 * XREFs of _ModalWindowExperienceManager::ShowForContractWithPlugin_::_1_::dtor$11 @ 0x1802B2AA6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::ShowForContractWithPlugin_::_1_::dtor_11(__int64 a1, __int64 a2)
{
  bond::blob::deleter<std::shared_ptr<char const>>::~deleter<std::shared_ptr<char const>>(a2 + 136);
}

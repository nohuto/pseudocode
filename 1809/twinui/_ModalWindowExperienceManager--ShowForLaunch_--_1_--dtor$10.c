/*
 * XREFs of _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$10 @ 0x1802B2EFD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  bond::blob::deleter<std::shared_ptr<char const>>::~deleter<std::shared_ptr<char const>>(a2 + 96);
}

/*
 * XREFs of _HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor$14 @ 0x180113B1B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor_14(
        __int64 a1,
        __int64 a2)
{
  bond::blob::deleter<std::shared_ptr<char const>>::~deleter<std::shared_ptr<char const>>(a2 + 200);
}

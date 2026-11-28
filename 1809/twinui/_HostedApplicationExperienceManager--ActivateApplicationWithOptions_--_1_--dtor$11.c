/*
 * XREFs of _HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor$11 @ 0x180113ADF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor_11(
        __int64 a1,
        __int64 a2)
{
  bond::blob::deleter<std::shared_ptr<char const>>::~deleter<std::shared_ptr<char const>>(a2 + 184);
}

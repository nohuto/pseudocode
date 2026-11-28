/*
 * XREFs of _CInputDialExperienceManager::OnEventQueued_::_1_::dtor$15 @ 0x18027A33C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CInputDialExperienceManager::OnEventQueued_::_1_::dtor_15(
        __int64 a1,
        XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *> > *a2)
{
  ExperienceManagerUtils::CopyableHString::~CopyableHString(a2 + 7);
}

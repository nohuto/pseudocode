/*
 * XREFs of _ModalWindowExperienceManager::ShowDependentView_::_1_::dtor$1 @ 0x1802CF16E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::ShowDependentView_::_1_::dtor_1(
        __int64 a1,
        XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *> > *a2)
{
  ExperienceManagerUtils::CopyableHString::~CopyableHString(a2 + 8);
}

/*
 * XREFs of _CPenWorkspaceExperienceManager::ReactivateApp_::_1_::dtor$3 @ 0x18021B5E7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPenWorkspaceExperienceManager::ReactivateApp_::_1_::dtor_3(
        __int64 a1,
        XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *> > *a2)
{
  ExperienceManagerUtils::CopyableHString::~CopyableHString(a2 + 8);
}

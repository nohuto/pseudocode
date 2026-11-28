/*
 * XREFs of _PenSignalManagerImpl::LaunchFirstRunExperience_::_1_::dtor$5 @ 0x1800C18AB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PenSignalManagerImpl::LaunchFirstRunExperience_::_1_::dtor_5(
        __int64 a1,
        XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *> > *a2)
{
  ExperienceManagerUtils::CopyableHString::~CopyableHString(a2 + 4);
}

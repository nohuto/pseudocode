/*
 * XREFs of _PublicShellFeedbackBroker::GetAumidFromAppListEntry_::_1_::dtor$3 @ 0x1802337AA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PublicShellFeedbackBroker::GetAumidFromAppListEntry_::_1_::dtor_3(
        __int64 a1,
        XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *> > *a2)
{
  ExperienceManagerUtils::CopyableHString::~CopyableHString(a2 + 4);
}

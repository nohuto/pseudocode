/*
 * XREFs of _PublicShellFeedbackBroker::StartRecording_::_1_::dtor$0 @ 0x18023456E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PublicShellFeedbackBroker::StartRecording_::_1_::dtor_0(
        __int64 a1,
        XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *> > *a2)
{
  ExperienceManagerUtils::CopyableHString::~CopyableHString(a2 + 4);
}

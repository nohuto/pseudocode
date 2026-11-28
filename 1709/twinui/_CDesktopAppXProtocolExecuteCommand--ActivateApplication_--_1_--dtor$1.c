/*
 * XREFs of _CDesktopAppXProtocolExecuteCommand::ActivateApplication_::_1_::dtor$1 @ 0x180198E9E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDesktopAppXProtocolExecuteCommand::ActivateApplication_::_1_::dtor_1(
        __int64 a1,
        XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *> > *a2)
{
  ExperienceManagerUtils::CopyableHString::~CopyableHString(a2 + 6);
}

/*
 * XREFs of _CDesktopAppXProtocolExecuteCommand::ActivateApplication_::_1_::dtor$4 @ 0x18014CA50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDesktopAppXProtocolExecuteCommand::ActivateApplication_::_1_::dtor_4(
        __int64 a1,
        XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *> > *a2)
{
  ExperienceManagerUtils::CopyableHString::~CopyableHString(a2 + 16);
}

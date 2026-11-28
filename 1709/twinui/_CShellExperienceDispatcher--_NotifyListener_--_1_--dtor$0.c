/*
 * XREFs of _CShellExperienceDispatcher::_NotifyListener_::_1_::dtor$0 @ 0x180111210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CShellExperienceDispatcher::_NotifyListener_::_1_::dtor_0(
        __int64 a1,
        XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *> > *a2)
{
  ExperienceManagerUtils::CopyableHString::~CopyableHString(a2 + 9);
}

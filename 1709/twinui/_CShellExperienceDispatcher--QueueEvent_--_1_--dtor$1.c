/*
 * XREFs of _CShellExperienceDispatcher::QueueEvent_::_1_::dtor$1 @ 0x1801111A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CShellExperienceDispatcher::QueueEvent_::_1_::dtor_1(
        __int64 a1,
        XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *> > *a2)
{
  ExperienceManagerUtils::CopyableHString::~CopyableHString(a2 + 10);
}

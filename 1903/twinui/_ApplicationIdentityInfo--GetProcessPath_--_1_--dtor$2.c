/*
 * XREFs of _ApplicationIdentityInfo::GetProcessPath_::_1_::dtor$2 @ 0x18019055E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ApplicationIdentityInfo::GetProcessPath_::_1_::dtor_2(
        __int64 a1,
        XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *> > *a2)
{
  ExperienceManagerUtils::CopyableHString::~CopyableHString(a2 + 5);
}

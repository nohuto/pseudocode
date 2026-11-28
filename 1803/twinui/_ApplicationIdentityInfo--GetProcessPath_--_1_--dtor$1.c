/*
 * XREFs of _ApplicationIdentityInfo::GetProcessPath_::_1_::dtor$1 @ 0x18011D4CE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ApplicationIdentityInfo::GetProcessPath_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)(a2 + 48));
}

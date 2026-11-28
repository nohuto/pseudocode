/*
 * XREFs of ?SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180139000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::SetValue(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this,
        HSTRING a2)
{
  const unsigned __int16 *StringRawBuffer; // rax
  _RTL_CRITICAL_SECTION *v3; // rcx

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
  return CTimeZoneLogicSingleton::SetTimeZoneByDisplayName(v3, StringRawBuffer);
}

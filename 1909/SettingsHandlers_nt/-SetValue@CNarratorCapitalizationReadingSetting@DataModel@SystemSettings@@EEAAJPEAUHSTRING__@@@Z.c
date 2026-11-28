/*
 * XREFs of ?SetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800437F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E9C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$NarratorCapitalizationReading@AEAPEBG@AccessibilitySettingsTelemetry@@SAXAEAPEBG@Z @ 0x18003DEC0 (--$NarratorCapitalizationReading@AEAPEBG@AccessibilitySettingsTelemetry@@SAXAEAPEBG@Z.c)
 *     ?UpdateWarningsVisibility@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180043F18 (-UpdateWarningsVisibility@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXX.c)
 *     ?SetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800EA210 (-SetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::SetValue(
        SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *this,
        HSTRING a2)
{
  int v4; // eax
  __int64 result; // rax
  __int64 *v6; // rdx
  const char *v7; // r9
  __int64 v8; // [rsp+0h] [rbp-38h] BYREF
  int v9[2]; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  UINT32 length; // [rsp+40h] [rbp+8h] BYREF
  LPCWSTR StringRawBuffer; // [rsp+50h] [rbp+18h] BYREF

  *(_QWORD *)v9 = -2LL;
  v4 = SystemSettings::DataModel::CInBoxATRegListSetting::SetValue(this, a2);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1600LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
_SystemSettings__DataModel__CNarratorCapitalizationReadingSetting__SetValue____1___catch$0:
    *((_DWORD *)v6 + 16) = wil::details::in1diag3::Return_CaughtException(
                             (wil::details::in1diag3 *)v6[7],
                             (void *)0x64B,
                             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                             v7);
    return length;
  }
  length = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, &length);
  AccessibilitySettingsTelemetry::NarratorCapitalizationReading<unsigned short const * &>(&StringRawBuffer);
  try
  {
    SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::UpdateWarningsVisibility((SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *)((char *)this - 32));
    result = 0LL;
  }
  catch ( ... )
  {
    v6 = &v8;
    goto _SystemSettings__DataModel__CNarratorCapitalizationReadingSetting__SetValue____1___catch$0;
  }
  return result;
}

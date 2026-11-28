/*
 * XREFs of ?SetValue@CNarratorCapsLockAlertSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180043640
 * Callers:
 *     <none>
 * Callees:
 *     ??$NarratorCapsLockAlert@AEAPEBG@AccessibilitySettingsTelemetry@@SAXAEAPEBG@Z @ 0x18003DD04 (--$NarratorCapsLockAlert@AEAPEBG@AccessibilitySettingsTelemetry@@SAXAEAPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800E9960 (-SetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorCapsLockAlertSetting::SetValue(
        SystemSettings::DataModel::CNarratorCapsLockAlertSetting *this,
        HSTRING a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  UINT32 length; // [rsp+40h] [rbp+18h] BYREF
  LPCWSTR StringRawBuffer; // [rsp+48h] [rbp+20h] BYREF

  v3 = SystemSettings::DataModel::CInBoxATRegListSetting::SetValue(this, a2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    length = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, &length);
    AccessibilitySettingsTelemetry::NarratorCapsLockAlert<unsigned short const * &>(&StringRawBuffer);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5AD,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v3,
      v6);
    return v4;
  }
}

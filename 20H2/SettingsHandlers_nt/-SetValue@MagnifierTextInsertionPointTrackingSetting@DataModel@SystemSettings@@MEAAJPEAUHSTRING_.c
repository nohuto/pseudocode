/*
 * XREFs of ?SetValue@MagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180070B80
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154D8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MagnifierTextCaretCentering@_K@AccessibilitySettingsTelemetry@@SAX$$QEA_K@Z @ 0x1800718B8 (--$MagnifierTextCaretCentering@_K@AccessibilitySettingsTelemetry@@SAX$$QEA_K@Z.c)
 *     ?SetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18007C800 (-SetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierTextInsertionPointTrackingSetting::SetValue(
        SystemSettings::DataModel::MagnifierTextInsertionPointTrackingSetting *this,
        HSTRING a2)
{
  int v3; // eax
  const char *v5; // r9
  __int64 v6; // rdx
  int v7[2]; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  *(_QWORD *)v7 = -2LL;
  v3 = SystemSettings::DataModel::CInBoxATRegListSetting::SetValue(this, a2);
  if ( v3 < 0 )
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1D0,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)v3);
      __debugbreak();
      JUMPOUT(0x180070BDDLL);
    }
    catch ( ... )
    {
      *(_DWORD *)(v6 + 80) = wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x1D4,
                               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
                               v5);
      return (unsigned int)v9;
    }
  }
  v9 = *((_QWORD *)this + 31);
  AccessibilitySettingsTelemetry::MagnifierTextCaretCentering<unsigned __int64>(&v9);
  return 0LL;
}

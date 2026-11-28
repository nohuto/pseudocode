/*
 * XREFs of ?GetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180116820
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180095A68 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ @ 0x180116080 (-GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ.c)
 *     ?GetTimeZoneStringVector@CTimeZoneLogicSingleton@@QEAAJPEAPEAUIInspectable@@@Z @ 0x1801164D8 (-GetTimeZoneStringVector@CTimeZoneLogicSingleton@@QEAAJPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::GetValue(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  _RTL_CRITICAL_SECTION *v6; // rcx
  const unsigned __int16 *v7; // r8
  const WCHAR *CurrentTimeZoneDisplayName; // rax
  unsigned int String; // ebx
  CTimeZoneLogicSingleton *v10; // rcx

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", (const unsigned __int16 *)a3) )
  {
    CurrentTimeZoneDisplayName = CTimeZoneLogicSingleton::GetCurrentTimeZoneDisplayName(v6);
    String = SystemSettings::DataModel::PropValueHelper::CreateString(CurrentTimeZoneDisplayName, a3);
    (*(void (__fastcall **)(SystemSettings::DataModel::CTimeZoneInfoSetting *, SystemSettings::DataModel::CTimeZoneInfoSetting *))(*(_QWORD *)this + 272LL))(
      this,
      this);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"PossibleValues", v7) )
  {
    String = CTimeZoneLogicSingleton::GetTimeZoneStringVector(v10, a3);
    (*(void (__fastcall **)(SystemSettings::DataModel::CTimeZoneInfoSetting *, SystemSettings::DataModel::CTimeZoneInfoSetting *))(*(_QWORD *)this + 272LL))(
      this,
      this);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return String;
}

/*
 * XREFs of ?GetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E5660
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015328 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ @ 0x1800E6CA4 (-GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ.c)
 *     ?GetTimeZoneStringVector@CTimeZoneLogicSingleton@@QEAAJPEAPEAUIInspectable@@@Z @ 0x1800E6D98 (-GetTimeZoneStringVector@CTimeZoneLogicSingleton@@QEAAJPEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::GetValue(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  CTimeZoneLogicSingleton *v7; // rcx
  const WCHAR *CurrentTimeZoneDisplayName; // rax
  unsigned int String; // edi
  const WCHAR *v10; // rax
  CTimeZoneLogicSingleton *v11; // rcx

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 0) == 2 )
  {
    CurrentTimeZoneDisplayName = (const WCHAR *)CTimeZoneLogicSingleton::GetCurrentTimeZoneDisplayName(v7);
    String = SystemSettings::DataModel::PropValueHelper::CreateString(CurrentTimeZoneDisplayName, a3);
    (*(void (__fastcall **)(SystemSettings::DataModel::CTimeZoneInfoSetting *, SystemSettings::DataModel::CTimeZoneInfoSetting *))(*(_QWORD *)this + 272LL))(
      this,
      this);
  }
  else
  {
    v10 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v10, -1, L"PossibleValues", -1, 0) == 2 )
    {
      String = CTimeZoneLogicSingleton::GetTimeZoneStringVector(v11, a3);
      (*(void (__fastcall **)(SystemSettings::DataModel::CTimeZoneInfoSetting *, SystemSettings::DataModel::CTimeZoneInfoSetting *))(*(_QWORD *)this + 272LL))(
        this,
        this);
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return String;
}

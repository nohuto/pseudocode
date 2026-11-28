/*
 * XREFs of ?GetLocalizedDayName@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAJKKPEAPEAUHSTRING__@@@Z @ 0x1800E0BC4
 * Callers:
 *     ?GetValueString@CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800E14C0 (-GetValueString@CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRIN.c)
 *     ?DoGetValueAsyncWork@CFirstDayOfWeekSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800E1970 (-DoGetValueAsyncWork@CFirstDayOfWeekSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ??$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z @ 0x1800E437C (--$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRegionFormatNotificationSingleton::GetLocalizedDayName(
        SystemSettings::DataModel::CRegionFormatNotificationSingleton *this,
        CALID a2,
        int a3,
        HSTRING *a4)
{
  HSTRING v7; // rbx
  signed int LastError; // eax
  signed int v9; // edi
  HSTRING string; // [rsp+40h] [rbp-168h] BYREF
  WCHAR CalData[152]; // [rsp+50h] [rbp-158h] BYREF

  memset_0(CalData, 0, 0x12CuLL);
  v7 = 0LL;
  if ( GetCalendarInfoEx(0LL, a2, 0LL, a3 + 7, CalData, 150, 0LL)
    || GetCalendarInfoEx(0LL, 1u, 0LL, a3 + 7, CalData, 150, 0LL) )
  {
    goto LABEL_6;
  }
  LastError = GetLastError();
  v9 = (unsigned __int16)LastError | 0x80070000;
  if ( LastError <= 0 )
    v9 = LastError;
  if ( v9 >= 0 )
  {
LABEL_6:
    string = 0LL;
    v9 = Microsoft::WRL::Wrappers::HString::Set<150>(&string, CalData);
    if ( v9 < 0 )
    {
      v7 = string;
    }
    else
    {
      *a4 = string;
      string = 0LL;
    }
    WindowsDeleteString(v7);
  }
  return (unsigned int)v9;
}

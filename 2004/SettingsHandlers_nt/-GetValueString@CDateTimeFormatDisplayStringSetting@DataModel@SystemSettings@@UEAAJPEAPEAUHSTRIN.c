/*
 * XREFs of ?GetValueString@CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800E1C80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLocalizedDayName@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAJKKPEAPEAUHSTRING__@@@Z @ 0x1800E1384 (-GetLocalizedDayName@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAJKKPEAPEAU.c)
 *     ??$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z @ 0x1800E4B3C (--$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting::GetValueString(
        SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting *this,
        HSTRING *a2)
{
  signed int v4; // edi
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  signed int v9; // eax
  signed int v10; // eax
  SystemSettings::DataModel::CRegionFormatNotificationSingleton *v11; // rcx
  int LocalizedDayName; // eax
  LCTYPE v13; // edx
  int TimeFormat; // eax
  LCTYPE v15; // edx
  signed int LastError; // eax
  HSTRING v17; // rax
  HSTRING string; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD SystemTime[3]; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR LCData[152]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR DateStr[152]; // [rsp+198h] [rbp+90h] BYREF

  v4 = 0;
  string = 0LL;
  memset_0(LCData, 0, 0x12CuLL);
  memset_0(DateStr, 0, 0x12CuLL);
  *(_OWORD *)&SystemTime[1] = 0LL;
  GetLocalTime((LPSYSTEMTIME)&SystemTime[1]);
  v5 = *(_DWORD *)(*((_QWORD *)this + 11) + 24LL);
  if ( !v5 )
  {
    v15 = 121;
LABEL_22:
    if ( GetLocaleInfoEx(0LL, v15, LCData, 150) )
    {
      TimeFormat = GetTimeFormatEx(0LL, 0, (const SYSTEMTIME *)&SystemTime[1], LCData, DateStr, 150);
LABEL_24:
      if ( TimeFormat )
        goto LABEL_28;
    }
LABEL_25:
    LastError = GetLastError();
    v4 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v4 = LastError;
    if ( v4 < 0 )
      goto LABEL_31;
LABEL_28:
    LocalizedDayName = Microsoft::WRL::Wrappers::HString::Set<150>(&string, DateStr);
LABEL_29:
    v4 = LocalizedDayName;
    if ( LocalizedDayName >= 0 )
    {
      v17 = string;
      string = 0LL;
      *a2 = v17;
    }
    goto LABEL_31;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v15 = 4099;
    goto LABEL_22;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v13 = 31;
LABEL_17:
    if ( GetLocaleInfoEx(0LL, v13, LCData, 150) )
    {
      TimeFormat = GetDateFormatEx(0LL, 0x40u, (const SYSTEMTIME *)&SystemTime[1], LCData, DateStr, 150, 0LL);
      goto LABEL_24;
    }
    goto LABEL_25;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v13 = 32;
    goto LABEL_17;
  }
  if ( v8 != 1 )
  {
    v4 = -2147024809;
    goto LABEL_31;
  }
  if ( GetLocaleInfoEx(0LL, 0x20001009u, (LPWSTR)SystemTime + 2, 2) )
    goto LABEL_14;
  v9 = GetLastError();
  v4 = (unsigned __int16)v9 | 0x80070000;
  if ( v9 <= 0 )
    v4 = v9;
  if ( v4 >= 0 )
  {
LABEL_14:
    LODWORD(SystemTime[0]) = 0;
    if ( !GetLocaleInfoEx(0LL, 0x2000100Cu, (LPWSTR)SystemTime, 2) )
    {
      v10 = GetLastError();
      v4 = (unsigned __int16)v10 | 0x80070000;
      if ( v10 <= 0 )
        v4 = v10;
    }
    if ( v4 >= 0 )
    {
      WindowsDeleteString(string);
      LocalizedDayName = SystemSettings::DataModel::CRegionFormatNotificationSingleton::GetLocalizedDayName(
                           v11,
                           HIDWORD(SystemTime[0]),
                           SystemTime[0],
                           &string);
      goto LABEL_29;
    }
  }
LABEL_31:
  WindowsDeleteString(string);
  return (unsigned int)v4;
}

/*
 * XREFs of ?SetValue@CFirstDayOfWeekSetting@DataModel@SystemSettings@@MEAAJPEAVCDayOfWeek@23@@Z @ 0x1800E18D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x18006192C (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFirstDayOfWeekSetting::SetValue(
        SystemSettings::DataModel::CFirstDayOfWeekSetting *this,
        struct SystemSettings::DataModel::CDayOfWeek *a2)
{
  __int64 v2; // r9
  int v3; // ebx
  signed int LastError; // eax
  int LCData; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(unsigned int *)a2;
  LCData = 0;
  v3 = StringCchPrintfW((wchar_t *)&LCData, 2LL, L"%d", v2);
  if ( v3 >= 0 )
  {
    if ( SetLocaleInfoW(0x400u, 0x100Cu, (LPCWSTR)&LCData) )
    {
      SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)&SystemSettings::DataModel::g_RegionFormatNotificationSingleton);
      SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"intl");
    }
    else
    {
      LastError = GetLastError();
      v3 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        return (unsigned int)LastError;
    }
  }
  return (unsigned int)v3;
}

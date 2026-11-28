/*
 * XREFs of ?SetAutomaticTimeZoneUpdate@CTimeZoneLogicSingleton@@QEAAJ_N@Z @ 0x180139A24
 * Callers:
 *     ?SetValue@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18013D280 (-SetValue@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180010E14 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___ @ 0x180037AA4 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_7529ec996bf893d04f2d.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1800E8FB8 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 */

__int64 __fastcall CTimeZoneLogicSingleton::SetAutomaticTimeZoneUpdate(
        CTimeZoneLogicSingleton *this,
        unsigned __int8 a2)
{
  int v2; // ebx
  int v3; // ebx
  const unsigned __int16 *v4; // r8
  int v6; // [rsp+20h] [rbp-68h]
  wchar_t Buffer[32]; // [rsp+30h] [rbp-58h] BYREF

  v2 = a2;
  memset_0(Buffer, 0, sizeof(Buffer));
  v6 = v2;
  v3 = StringCchPrintfW(Buffer, 32LL, L"%s %d", L"SetTimeZoneAutoUpdate", v6);
  if ( v3 >= 0 )
  {
    v3 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)Buffer, v4);
    SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___((__int64)&g_TimeZoneLogicSingleton);
  }
  return (unsigned int)v3;
}

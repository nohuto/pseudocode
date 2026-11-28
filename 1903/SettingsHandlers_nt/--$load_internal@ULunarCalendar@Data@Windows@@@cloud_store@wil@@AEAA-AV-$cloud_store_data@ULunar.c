/*
 * XREFs of ??$load_internal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18005E040
 * Callers:
 *     ?DoGetValueAsyncWork@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x180137C50 (-DoGetValueAsyncWork@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18000BF60 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18000CDF0 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_09375c08b72bcc5cd0ce516ff602110b___ @ 0x18005D700 (wil--cloud_store--RunWithTelemetry__lambda_09375c08b72bcc5cd0ce516ff602110b___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store::load_internal<Windows::Data::LunarCalendar>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  __int64 v6; // r8
  int v8; // [rsp+28h] [rbp-31h] BYREF
  __int64 v9; // [rsp+30h] [rbp-29h] BYREF
  struct DiagnosticsInfo v10[3]; // [rsp+38h] [rbp-21h] BYREF
  __int16 v11; // [rsp+50h] [rbp-9h]
  __int64 v12; // [rsp+58h] [rbp-1h]
  __int64 v13; // [rsp+60h] [rbp+7h]
  _QWORD v14[3]; // [rsp+68h] [rbp+Fh] BYREF
  _QWORD Src[4]; // [rsp+80h] [rbp+27h] BYREF
  struct DiagnosticsInfo retaddr; // [rsp+B0h] [rbp+57h]

  v12 = -2LL;
  v13 = a2;
  v9 = 0LL;
  v8 = 2;
  v14[0] = a1;
  v14[1] = &v8;
  v14[2] = &v9;
  std::string::string(Src, a5);
  v10[0] = retaddr;
  v10[1] = (struct DiagnosticsInfo)"internal\\sdk\\inc\\wil\\clouddata.h";
  v10[2] = (struct DiagnosticsInfo)"Load";
  v11 = 1087;
  wil::cloud_store::RunWithTelemetry__lambda_09375c08b72bcc5cd0ce516ff602110b___(a2, v10, v6, v14);
  std::string::~string((__int64)Src);
  return a2;
}

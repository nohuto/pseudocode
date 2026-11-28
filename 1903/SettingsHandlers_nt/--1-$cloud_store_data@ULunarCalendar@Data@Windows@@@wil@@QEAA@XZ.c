/*
 * XREFs of ??1?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@XZ @ 0x180137224
 * Callers:
 *     _wil::cloud_store::RunWithTelemetry__lambda_09375c08b72bcc5cd0ce516ff602110b____::_1_::dtor$5 @ 0x18005D800 (_wil--cloud_store--RunWithTelemetry__lambda_09375c08b72bcc5cd0ce516ff602110b____--_1_--dtor$5.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::LunarCalendar__::_1_::dtor$0 @ 0x18005E519 (_wil--cloud_store--unmarshal_Windows--Data--LunarCalendar__--_1_--dtor$0.c)
 *     __lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa__::_1_::dtor$2 @ 0x18005E7CA (__lambda_fb44d0920ac0e1870d6ed40e337554fa_--_lambda_fb44d0920ac0e1870d6ed40e337554f_ea_18005E7CA.c)
 *     __lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa__::_1_::dtor$2_0 @ 0x18005E882 (__lambda_fb44d0920ac0e1870d6ed40e337554fa_--_lambda_fb44d0920ac0e1870d6ed40e337554f_ea_18005E882.c)
 *     __lambda_78e689d278d8023f1ab9877f36e0204f_::operator()_::_1_::dtor$6 @ 0x18005ECC0 (__lambda_78e689d278d8023f1ab9877f36e0204f_--operator()_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::LunarCalendar>::~cloud_store_data<Windows::Data::LunarCalendar>(
        __int64 a1)
{
  return wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>((__int64 *)(a1 + 16));
}

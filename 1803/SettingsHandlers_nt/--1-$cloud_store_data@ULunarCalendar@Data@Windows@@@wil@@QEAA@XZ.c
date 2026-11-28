/*
 * XREFs of ??1?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@XZ @ 0x1801054A0
 * Callers:
 *     _wil::cloud_store::RunWithTelemetry__lambda_09375c08b72bcc5cd0ce516ff602110b____::_1_::dtor$5 @ 0x18003C9EC (_wil--cloud_store--RunWithTelemetry__lambda_09375c08b72bcc5cd0ce516ff602110b____--_1_--dtor$5.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::LunarCalendar__::_1_::dtor$0 @ 0x18003D841 (_wil--cloud_store--unmarshal_Windows--Data--LunarCalendar__--_1_--dtor$0.c)
 *     __lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa__::_1_::dtor$2 @ 0x18003DADA (__lambda_fb44d0920ac0e1870d6ed40e337554fa_--_lambda_fb44d0920ac0e1870d6ed40e337554f_ea_18003DADA.c)
 *     __lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa__::_1_::dtor$2_0 @ 0x18003DB8E (__lambda_fb44d0920ac0e1870d6ed40e337554fa_--_lambda_fb44d0920ac0e1870d6ed40e337554f_ea_18003DB8E.c)
 *     __lambda_ec0f4bd25b2b401c4eb4260f4d588b27_::operator()_::_1_::dtor$5 @ 0x18003E12E (__lambda_ec0f4bd25b2b401c4eb4260f4d588b27_--operator()_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::LunarCalendar>::~cloud_store_data<Windows::Data::LunarCalendar>(
        __int64 a1)
{
  return wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>((__int64 *)(a1 + 16));
}

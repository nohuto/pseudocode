/*
 * XREFs of wil::details::functor_wrapper_other__lambda_a6a77821d949a0a2b5f7c05532d6e8b2__&_wil::cloud_store_data_Windows::Data::LunarCalendar___::Run @ 0x18005F4D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18003314C (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 *     _lambda_09375c08b72bcc5cd0ce516ff602110b_::operator() @ 0x18005EEB4 (_lambda_09375c08b72bcc5cd0ce516ff602110b_--operator().c)
 *     ??4?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18013824C (--4-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other__lambda_a6a77821d949a0a2b5f7c05532d6e8b2____wil::cloud_store_data_Windows::Data::LunarCalendar___::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _BYTE v6[16]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7[3]; // [rsp+30h] [rbp-18h] BYREF

  lambda_09375c08b72bcc5cd0ce516ff602110b_::operator()(*(_QWORD *)(a1 + 8), (__int64)v6, a3, a4);
  wil::cloud_store_data<Windows::Data::LunarCalendar>::operator=(*(_QWORD *)(a1 + 16), v6);
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(v7);
  return 0LL;
}

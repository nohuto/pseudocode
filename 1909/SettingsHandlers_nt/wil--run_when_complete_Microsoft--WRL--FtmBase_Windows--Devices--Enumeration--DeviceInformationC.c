/*
 * XREFs of wil::run_when_complete_Microsoft::WRL::FtmBase_Windows::Devices::Enumeration::DeviceInformationCollection____lambda_f3e67fc05275d420515d77cc2797670f__Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______ @ 0x1800315F0
 * Callers:
 *     ?GetIsAdaptiveColorOn@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAJXZ @ 0x180034FAC (-GetIsAdaptiveColorOn@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E9C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$RunWhenComplete@VFtmBase@WRL@Microsoft@@PEAU?$IAsyncOperation@PEAVDeviceInformationCollection@Enumeration@Devices@Windows@@@Foundation@Windows@@V?$function@$$A6AXJPEAU?$IVectorView@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Collections@Foundation@Windows@@@Z@wistd@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVDeviceInformationCollection@Enumeration@Devices@Windows@@@Foundation@Windows@@$$QEAV?$function@$$A6AXJPEAU?$IVectorView@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Collections@Foundation@Windows@@@Z@wistd@@@Z @ 0x18002FABC (--$RunWhenComplete@VFtmBase@WRL@Microsoft@@PEAU-$IAsyncOperation@PEAVDeviceInformationCollection.c)
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18003314C (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 *     ??1?$function@$$A6AXJPEAU?$IVectorView@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Collections@Foundation@Windows@@@Z@wistd@@QEAA@XZ @ 0x180033198 (--1-$function@$$A6AXJPEAU-$IVectorView@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Colle.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::run_when_complete_Microsoft::WRL::FtmBase_Windows::Devices::Enumeration::DeviceInformationCollection____lambda_f3e67fc05275d420515d77cc2797670f__Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______(
        __int64 a1,
        __int64 *a2)
{
  __int64 v3; // r8
  int v4; // eax
  __int64 v6; // [rsp+20h] [rbp-B8h] BYREF
  __int64 v7; // [rsp+28h] [rbp-B0h]
  __int64 v8; // [rsp+30h] [rbp-A8h]
  _BYTE v9[8]; // [rsp+40h] [rbp-98h] BYREF
  _QWORD v10[15]; // [rsp+48h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v8 = -2LL;
  v3 = *a2;
  *a2 = 0LL;
  v7 = a2[1];
  v10[0] = off_180235010;
  v6 = 0LL;
  v10[1] = v3;
  v10[2] = v7;
  v10[13] = v10;
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(&v6);
  v4 = wil::details::RunWhenComplete<Microsoft::WRL::FtmBase,Windows::Foundation::IAsyncOperation<Windows::Devices::Enumeration::DeviceInformationCollection *> *,wistd::function<void (long,Windows::Foundation::Collections::IVectorView<Windows::Devices::Enumeration::DeviceInformation *> *)>>(
         a1,
         (__int64)v9);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1499LL,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  return wistd::function<void (long,Windows::Foundation::Collections::IVectorView<Windows::Devices::Enumeration::DeviceInformation *> *)>::~function<void (long,Windows::Foundation::Collections::IVectorView<Windows::Devices::Enumeration::DeviceInformation *> *)>(v9);
}

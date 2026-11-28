/*
 * XREFs of __lambda_f3e67fc05275d420515d77cc2797670f_::operator()_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation_______::_1_::catch$13 @ 0x180242517
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180016DB8 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_f3e67fc05275d420515d77cc2797670f_::operator()_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation_______::_1_::catch_13(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 120),
    (void *)0x107,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
    a4);
  return &loc_180057803;
}

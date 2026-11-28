/*
 * XREFs of ??1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ @ 0x1800A3B74
 * Callers:
 *     _lambda_debac5d2ce5babf63d9cdf85d005e197_::operator() @ 0x1800A3758 (_lambda_debac5d2ce5babf63d9cdf85d005e197_--operator().c)
 *     _lambda_3304ecf0c97b6fc806dabc3de854b302_::operator() @ 0x1800BBA2C (_lambda_3304ecf0c97b6fc806dabc3de854b302_--operator().c)
 *     __lambda_3304ecf0c97b6fc806dabc3de854b302_::operator()_::_1_::dtor$4 @ 0x1800BBCFD (__lambda_3304ecf0c97b6fc806dabc3de854b302_--operator()_--_1_--dtor$4.c)
 *     _lambda_81f65fd12401e7d0ada18c72800aa28a_::operator() @ 0x1800BBD10 (_lambda_81f65fd12401e7d0ada18c72800aa28a_--operator().c)
 *     __lambda_81f65fd12401e7d0ada18c72800aa28a_::operator()_::_1_::dtor$3 @ 0x1800BBF97 (__lambda_81f65fd12401e7d0ada18c72800aa28a_--operator()_--_1_--dtor$3.c)
 *     _lambda_f179b4159c2b73a5a463d90cf7673ee8_::operator() @ 0x1800BBFAC (_lambda_f179b4159c2b73a5a463d90cf7673ee8_--operator().c)
 *     __lambda_f179b4159c2b73a5a463d90cf7673ee8_::operator()_::_1_::dtor$4 @ 0x1800BC27F (__lambda_f179b4159c2b73a5a463d90cf7673ee8_--operator()_--_1_--dtor$4.c)
 *     __lambda_debac5d2ce5babf63d9cdf85d005e197_::operator()_::_1_::dtor$7 @ 0x1800E1AD2 (__lambda_debac5d2ce5babf63d9cdf85d005e197_--operator()_--_1_--dtor$7.c)
 *     _lambda_5fa38f3941713045adb8e19e19129c50_::operator() @ 0x180155CB8 (_lambda_5fa38f3941713045adb8e19e19129c50_--operator().c)
 *     __lambda_5fa38f3941713045adb8e19e19129c50_::operator()_::_1_::dtor$1 @ 0x180155E2F (__lambda_5fa38f3941713045adb8e19e19129c50_--operator()_--_1_--dtor$1.c)
 *     _lambda_9c18203234107a5c0baa162ee5bcbecf_::operator() @ 0x180155ED4 (_lambda_9c18203234107a5c0baa162ee5bcbecf_--operator().c)
 *     __lambda_9c18203234107a5c0baa162ee5bcbecf_::operator()_::_1_::dtor$7 @ 0x18015630A (__lambda_9c18203234107a5c0baa162ee5bcbecf_--operator()_--_1_--dtor$7.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CBrokeredLauncher::CLaunchHelper::~CLaunchHelper(CBrokeredLauncher::CLaunchHelper *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this);
}

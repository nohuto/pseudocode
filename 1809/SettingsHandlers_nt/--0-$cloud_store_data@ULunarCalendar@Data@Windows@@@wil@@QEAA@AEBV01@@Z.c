/*
 * XREFs of ??0?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x180113AC4
 * Callers:
 *     _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa__0 @ 0x180045ADC (_lambda_fb44d0920ac0e1870d6ed40e337554fa_--_lambda_fb44d0920ac0e1870d6ed40e337554fa__0.c)
 *     _lambda_0c593844e8c4ed0e8df7a63fa0df4f6e_::operator() @ 0x180046004 (_lambda_0c593844e8c4ed0e8df7a63fa0df4f6e_--operator().c)
 * Callees:
 *     ??0?$com_ptr_t@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z @ 0x180045C0C (--0-$com_ptr_t@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@Uerr_exceptio.c)
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::LunarCalendar>::cloud_store_data<Windows::Data::LunarCalendar>(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  wil::com_ptr_t<Windows::ApplicationModel::Internal::DataTransfer::IClipboardSettings,wil::err_exception_policy>::com_ptr_t<Windows::ApplicationModel::Internal::DataTransfer::IClipboardSettings,wil::err_exception_policy>(
    (__int64 *)(a1 + 16),
    (__int64 *)(a2 + 16));
  *(_BYTE *)(a1 + 24) = *(_BYTE *)(a2 + 24);
  *(_BYTE *)(a1 + 25) = *(_BYTE *)(a2 + 25);
  *(_BYTE *)(a1 + 26) = *(_BYTE *)(a2 + 26);
  return a1;
}

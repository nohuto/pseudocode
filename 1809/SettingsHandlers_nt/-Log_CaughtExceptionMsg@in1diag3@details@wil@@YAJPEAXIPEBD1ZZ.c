/*
 * XREFs of ?Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x1800735EC
 * Callers:
 *     _SystemSettings::DataModel::CClipboardClearHistorySetting::CClipboardClearHistorySetting_::_1_::catch$8 @ 0x1800711C9 (_SystemSettings--DataModel--CClipboardClearHistorySetting--CClipboardClearHistorySe_ea_1800711C9.c)
 *     __lambda_96d1c78fdff0ef2905d33f3a545d178f_::operator()_::_1_::catch$2 @ 0x180071C2E (__lambda_96d1c78fdff0ef2905d33f3a545d178f_--operator()_--_1_--catch$2.c)
 *     __lambda_af85e28689b101c63ff8bd2529ac43bf_::operator()_::_1_::catch$4 @ 0x180071D6C (__lambda_af85e28689b101c63ff8bd2529ac43bf_--operator()_--_1_--catch$4.c)
 *     _SystemSettings::DataModel::CClipboardHistoryBoolSetting::GetValue_::_1_::catch$2 @ 0x18007305E (_SystemSettings--DataModel--CClipboardHistoryBoolSetting--GetValue_--_1_--catch$2.c)
 *     _SystemSettings::DataModel::CCloudClipboardBoolSetting::GetValue_::_1_::catch$2 @ 0x1800731A5 (_SystemSettings--DataModel--CCloudClipboardBoolSetting--GetValue_--_1_--catch$2.c)
 *     _SystemSettings::DataModel::CClipboardClearHistorySetting::Invoke_::_1_::catch$2 @ 0x180073433 (_SystemSettings--DataModel--CClipboardClearHistorySetting--Invoke_--_1_--catch$2.c)
 *     _SystemSettings::DataModel::CClipboardHistoryBoolSetting::SetValue_::_1_::catch$6 @ 0x180073D80 (_SystemSettings--DataModel--CClipboardHistoryBoolSetting--SetValue_--_1_--catch$6.c)
 *     _SystemSettings::DataModel::CClipboardClearHistorySetting::get_IsEnabled_::_1_::catch$5 @ 0x180074DF4 (_SystemSettings--DataModel--CClipboardClearHistorySetting--get_IsEnabled_--_1_--catch$5.c)
 *     _SystemSettings::DataModel::CClipboardClearHistorySetting::get_IsEnabled_::_1_::catch$6 @ 0x180074E5C (_SystemSettings--DataModel--CClipboardClearHistorySetting--get_IsEnabled_--_1_--catch$6.c)
 *     _SystemSettings::DataModel::CClipboardHistoryBoolSetting::get_IsSetByGroupPolicy_::_1_::catch$2 @ 0x1800751CF (_SystemSettings--DataModel--CClipboardHistoryBoolSetting--get_IsSetByGroupPolicy_--_1_--catch$2.c)
 * Callees:
 *     ?ReportFailure_CaughtExceptionMsg@details@wil@@YAJPEAXIPEBD110W4FailureType@2@1PEAD@Z @ 0x180073730 (-ReportFailure_CaughtExceptionMsg@details@wil@@YAJPEAXIPEBD110W4FailureType@2@1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Log_CaughtExceptionMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        ...)
{
  return wil::details::ReportFailure_CaughtExceptionMsg(this, a2);
}

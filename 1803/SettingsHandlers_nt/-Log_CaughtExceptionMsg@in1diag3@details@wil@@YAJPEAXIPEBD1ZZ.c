/*
 * XREFs of ?Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x1800718BC
 * Callers:
 *     _SystemSettings::DataModel::CClipboardHistoryBoolSetting::GetValue_::_1_::catch$0 @ 0x180071385 (_SystemSettings--DataModel--CClipboardHistoryBoolSetting--GetValue_--_1_--catch$0.c)
 *     _SystemSettings::DataModel::CClipboardHistoryBoolSetting::Initialize_::_1_::catch$1 @ 0x18007150C (_SystemSettings--DataModel--CClipboardHistoryBoolSetting--Initialize_--_1_--catch$1.c)
 *     _SystemSettings::DataModel::CClipboardClearHistorySetting::Invoke_::_1_::catch$3 @ 0x180071731 (_SystemSettings--DataModel--CClipboardClearHistorySetting--Invoke_--_1_--catch$3.c)
 *     _SystemSettings::DataModel::CClipboardHistoryBoolSetting::SetValue_::_1_::catch$1 @ 0x180071D4F (_SystemSettings--DataModel--CClipboardHistoryBoolSetting--SetValue_--_1_--catch$1.c)
 *     _SystemSettings::DataModel::CClipboardHistoryBoolSetting::SetValue_::_1_::catch$2 @ 0x180071D93 (_SystemSettings--DataModel--CClipboardHistoryBoolSetting--SetValue_--_1_--catch$2.c)
 *     _SystemSettings::DataModel::CClipboardHistoryBoolSetting::get_IsSetByGroupPolicy_::_1_::catch$0 @ 0x1800726BD (_SystemSettings--DataModel--CClipboardHistoryBoolSetting--get_IsSetByGroupPolicy_--_1_--catch$0.c)
 * Callees:
 *     ?ReportFailure_CaughtExceptionMsg@details@wil@@YAJPEAXIPEBD110W4FailureType@2@1PEAD@Z @ 0x180071960 (-ReportFailure_CaughtExceptionMsg@details@wil@@YAJPEAXIPEBD110W4FailureType@2@1PEAD@Z.c)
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

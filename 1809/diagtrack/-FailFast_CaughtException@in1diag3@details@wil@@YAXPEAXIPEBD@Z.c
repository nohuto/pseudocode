/*
 * XREFs of ?FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004D8E0
 * Callers:
 *     _Microsoft::Diagnostics::SqliteEventStore::ResetDatabase_::_1_::catch$14 @ 0x1800132D6 (_Microsoft--Diagnostics--SqliteEventStore--ResetDatabase_--_1_--catch$14.c)
 *     __lambda_004ace91b085baa85c13d31d191609ca_::operator()_::_1_::catch$14 @ 0x180022A36 (__lambda_004ace91b085baa85c13d31d191609ca_--operator()_--_1_--catch$14.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_1_::catch$40 @ 0x180135242 (_Microsoft--Diagnostics--ScenariosSqliteTable--ResetDatabase_--_1_--catch$40.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning_::_1_::catch$4 @ 0x1801A805E (_Microsoft--Diagnostics--ETWConsumer--EnsureSessionIsRunning_--_1_--catch$4.c)
 *     _Microsoft::Diagnostics::TriggerListener::StartConsumerThreads_::_1_::catch$40 @ 0x1801B48BE (_Microsoft--Diagnostics--TriggerListener--StartConsumerThreads_--_1_--catch$40.c)
 * Callees:
 *     ?ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions@2@@Z @ 0x1800436F4 (-ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions.c)
 */

void __fastcall wil::details::in1diag3::FailFast_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  wil::details::ReportFailure_CaughtException();
}

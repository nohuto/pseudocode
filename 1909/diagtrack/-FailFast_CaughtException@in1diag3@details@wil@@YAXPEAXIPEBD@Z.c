/*
 * XREFs of ?FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180134254
 * Callers:
 *     __lambda_4ee76e5e3ca94439f9046579c6e859d8_::operator()_::_1_::catch$23 @ 0x180132649 (__lambda_4ee76e5e3ca94439f9046579c6e859d8_--operator()_--_1_--catch$23.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_1_::catch$40 @ 0x180136992 (_Microsoft--Diagnostics--ScenariosSqliteTable--ResetDatabase_--_1_--catch$40.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning_::_1_::catch$4 @ 0x1801B5E9F (_Microsoft--Diagnostics--ETWConsumer--EnsureSessionIsRunning_--_1_--catch$4.c)
 *     _Microsoft::Diagnostics::TriggerListener::StartConsumerThreads_::_1_::catch$41 @ 0x1801BC97B (_Microsoft--Diagnostics--TriggerListener--StartConsumerThreads_--_1_--catch$41.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::ResetDatabase_::_1_::catch$39 @ 0x1802323E9 (_Microsoft--Diagnostics--SqliteEventStore--ResetDatabase_--_1_--catch$39.c)
 * Callees:
 *     ?ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions@2@@Z @ 0x180043F5C (-ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions.c)
 */

void __fastcall wil::details::in1diag3::FailFast_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  wil::details::ReportFailure_CaughtException();
}

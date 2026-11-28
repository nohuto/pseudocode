/*
 * XREFs of ?FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0F78
 * Callers:
 *     _Microsoft::Diagnostics::SqliteEventStore::ResetDatabase_::_1_::catch$10 @ 0x1802AF2A0 (_Microsoft--Diagnostics--SqliteEventStore--ResetDatabase_--_1_--catch$10.c)
 *     __lambda_5e340e599b633c133a7fc455027c5afb_::operator()_::_1_::catch$10 @ 0x1802C1AA0 (__lambda_5e340e599b633c133a7fc455027c5afb_--operator()_--_1_--catch$10.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_1_::catch$12 @ 0x1802C1BCD (_Microsoft--Diagnostics--ScenariosSqliteTable--ResetDatabase_--_1_--catch$12.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning_::_1_::catch$3 @ 0x1802C4F63 (_Microsoft--Diagnostics--ETWConsumer--EnsureSessionIsRunning_--_1_--catch$3.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$10 @ 0x1802C5028 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--catch$10.c)
 *     _Microsoft::Diagnostics::TriggerListener::StartConsumerThreads_::_1_::catch$6 @ 0x1802C5322 (_Microsoft--Diagnostics--TriggerListener--StartConsumerThreads_--_1_--catch$6.c)
 * Callees:
 *     ?ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions@2@@Z @ 0x180152EC0 (-ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions.c)
 */

void __fastcall wil::details::in1diag3::FailFast_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  wil::details::ReportFailure_CaughtException();
}

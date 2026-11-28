/*
 * XREFs of ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801DEF50
 * Callers:
 *     _IsRemovableDevicePathHelper_::_1_::catch$14 @ 0x18011E320 (_IsRemovableDevicePathHelper_--_1_--catch$14.c)
 *     __lambda_f07d1bf709dcacf93529e0698a9ce410_::operator()_::_1_::catch$35 @ 0x18011F93C (__lambda_f07d1bf709dcacf93529e0698a9ce410_--operator()_--_1_--catch$35.c)
 *     _IsPublisherSignatureValidForType_::_1_::catch$56 @ 0x18012254D (_IsPublisherSignatureValidForType_--_1_--catch$56.c)
 *     _GetPidlsFromTaskbarLayout_::_1_::catch$30 @ 0x18013BF8E (_GetPidlsFromTaskbarLayout_--_1_--catch$30.c)
 *     _ResolveHostShellExecute_::_1_::catch$32 @ 0x1801DEF11 (_ResolveHostShellExecute_--_1_--catch$32.c)
 * Callees:
 *     ?ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions@2@@Z @ 0x1801B9BA8 (-ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions.c)
 */

__int64 __fastcall wil::details::in1diag3::Return_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  return wil::details::ReportFailure_CaughtException();
}

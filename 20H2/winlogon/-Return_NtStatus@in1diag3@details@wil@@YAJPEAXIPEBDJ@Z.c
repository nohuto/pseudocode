/*
 * XREFs of ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x14003CB38
 * Callers:
 *     ?ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z @ 0x14003C714 (-ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z.c)
 * Callees:
 *     ?ReportFailure_NtStatus@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J@Z @ 0x14008065C (-ReportFailure_NtStatus@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Return_NtStatus(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  return wil::details::ReportFailure_NtStatus(
           this,
           a2,
           "clientcore\\ds\\security\\umstartup\\winlogon\\core\\userobj.cxx");
}

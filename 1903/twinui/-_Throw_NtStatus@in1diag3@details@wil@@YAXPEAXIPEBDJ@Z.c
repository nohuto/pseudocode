/*
 * XREFs of ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014EFAC
 * Callers:
 *     ?GetSessionLoggedUserToken@DesktopAppXExecuteCommandBase@@IEAA_KXZ @ 0x18014D4D8 (-GetSessionLoggedUserToken@DesktopAppXExecuteCommandBase@@IEAA_KXZ.c)
 *     ?NotifyLicensingActivationFailure@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x1801912A4 (-NotifyLicensingActivationFailure@DesktopAppXActivator@@AEAAXPEBG@Z.c)
 * Callees:
 *     ?ReportFailure_NtStatus@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J@Z @ 0x18013061C (-ReportFailure_NtStatus@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::_Throw_NtStatus(
        void *callerReturnAddress,
        unsigned int lineNumber,
        const char *fileName,
        const char *status)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_NtStatus(
    callerReturnAddress,
    lineNumber,
    fileName,
    status,
    v4,
    retaddr,
    Exception,
    (int)status);
}

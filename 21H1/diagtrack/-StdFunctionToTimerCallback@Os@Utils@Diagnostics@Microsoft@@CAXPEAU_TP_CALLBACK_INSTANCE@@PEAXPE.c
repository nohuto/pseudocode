/*
 * XREFs of ?StdFunctionToTimerCallback@Os@Utils@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180196C80
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017CA84 (-FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StdFunctionToTimerCallbackHelper@Os@Utils@Diagnostics@Microsoft@@CAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x180196CB8 (-StdFunctionToTimerCallbackHelper@Os@Utils@Diagnostics@Microsoft@@CAXAEBV-$function@$$A6AXXZ@std.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::StdFunctionToTimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        PTP_TIMER a3)
{
  Microsoft::Diagnostics::Utils::Os::StdFunctionToTimerCallbackHelper(a2 + 8);
}

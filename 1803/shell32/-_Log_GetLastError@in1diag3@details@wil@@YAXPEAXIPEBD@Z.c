/*
 * XREFs of ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800DD154
 * Callers:
 *     Shell_NotifyIconW @ 0x180053590 (Shell_NotifyIconW.c)
 *     ?IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ @ 0x1801812F4 (-IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ.c)
 *     _lambda_ff137e41356eaf89bf8b164f15498f2c_::operator() @ 0x18034E2C8 (_lambda_ff137e41356eaf89bf8b164f15498f2c_--operator().c)
 *     GetPidlsFromTaskbarLayout @ 0x1803DF450 (GetPidlsFromTaskbarLayout.c)
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x18040A5F4 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x1800DD174 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  wil::details::ReportFailure_GetLastError(this, a2, a3, a4);
}

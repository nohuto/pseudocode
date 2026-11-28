/*
 * XREFs of ?ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z @ 0x140061D80
 * Callers:
 *     ?LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ @ 0x140061DD8 (-LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ.c)
 *     ?LaunchUmfdHostWithVirtualAccount@@YAHXZ @ 0x140061EC0 (-LaunchUmfdHostWithVirtualAccount@@YAHXZ.c)
 *     TerminateUmfdHost @ 0x140062930 (TerminateUmfdHost.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140006160 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ExecuteNamedEscape(struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *a1)
{
  EnterCriticalSection(&g_csNamedEscape);
  ((void (__fastcall *)(_QWORD, const wchar_t *, __int64))g_pfnNamedEscape)(0LL, L"UmfdHost", 19LL);
  LeaveCriticalSection(&g_csNamedEscape);
}

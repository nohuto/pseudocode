/*
 * XREFs of ?ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z @ 0x1400092C4
 * Callers:
 *     WinMain @ 0x140020900 (WinMain.c)
 *     ?LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ @ 0x14006F32C (-LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ.c)
 *     TerminateUmfdHost @ 0x14006F428 (TerminateUmfdHost.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140034D00 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ExecuteNamedEscape(struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *a1)
{
  EnterCriticalSection(&g_csNamedEscape);
  ((void (__fastcall *)(_QWORD, const wchar_t *, __int64))g_pfnNamedEscape)(0LL, L"UmfdHost", 19LL);
  LeaveCriticalSection(&g_csNamedEscape);
}

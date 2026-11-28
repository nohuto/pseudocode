/*
 * XREFs of ?ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z @ 0x140006538
 * Callers:
 *     TerminateUmfdHost @ 0x1400064B8 (TerminateUmfdHost.c)
 *     ?InitializeAndRegisterUmfdHost@@YAXPEAX@Z @ 0x140006510 (-InitializeAndRegisterUmfdHost@@YAXPEAX@Z.c)
 *     ?LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ @ 0x14008D4C8 (-LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x14004E9A0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ExecuteNamedEscape(struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *a1)
{
  EnterCriticalSection(&g_csNamedEscape);
  ((void (__fastcall *)(_QWORD, const wchar_t *, __int64))g_pfnNamedEscape)(0LL, L"UmfdHost", 19LL);
  LeaveCriticalSection(&g_csNamedEscape);
}

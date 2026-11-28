/*
 * XREFs of TraceLoggingUnregister @ 0x140058F0C
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     <none>
 */

void __stdcall TraceLoggingUnregister(TraceLoggingHProvider hProvider)
{
  EtwEventUnregister(*((_QWORD *)hProvider + 4));
  *((_QWORD *)hProvider + 4) = 0LL;
  *(_DWORD *)hProvider = 0;
}

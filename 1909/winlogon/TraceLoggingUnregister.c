/*
 * XREFs of TraceLoggingUnregister @ 0x14006165C
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
 * Callees:
 *     <none>
 */

void __stdcall TraceLoggingUnregister(TraceLoggingHProvider hProvider)
{
  EtwEventUnregister(*((_QWORD *)hProvider + 4));
  *((_QWORD *)hProvider + 4) = 0LL;
  *(_DWORD *)hProvider = 0;
}

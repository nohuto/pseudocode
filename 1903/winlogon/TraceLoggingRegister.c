/*
 * XREFs of TraceLoggingRegister @ 0x140058F00
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
TLG_STATUS __stdcall TraceLoggingRegister(TraceLoggingHProvider hProvider)
{
  void (__cdecl *v1)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rdx
  void *v2; // r8

  return TraceLoggingRegisterEx(hProvider, v1, v2);
}

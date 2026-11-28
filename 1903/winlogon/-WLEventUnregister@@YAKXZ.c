/*
 * XREFs of ?WLEventUnregister@@YAKXZ @ 0x140032DA8
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     <none>
 */

ULONG WLEventUnregister(void)
{
  ULONG result; // eax

  result = 0;
  if ( g_TraceRegHandle )
  {
    result = EtwEventUnregister(g_TraceRegHandle);
    g_TraceRegHandle = 0LL;
  }
  return result;
}

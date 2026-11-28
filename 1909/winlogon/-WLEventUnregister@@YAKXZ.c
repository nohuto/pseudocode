/*
 * XREFs of ?WLEventUnregister@@YAKXZ @ 0x1400329B8
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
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

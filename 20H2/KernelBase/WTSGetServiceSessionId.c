/*
 * XREFs of WTSGetServiceSessionId @ 0x18007CF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD WTSGetServiceSessionId(void)
{
  return RtlGetCurrentServiceSessionId();
}

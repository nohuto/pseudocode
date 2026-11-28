/*
 * XREFs of McGenEventUnregister_EventUnregister @ 0x180167458
 * Callers:
 *     DllMain @ 0x18013D61C (DllMain.c)
 *     TelSetLocalTelemetrySetting @ 0x1802473C8 (TelSetLocalTelemetrySetting.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventUnregister_EventUnregister(REGHANDLE *a1)
{
  REGHANDLE v2; // rcx
  ULONG result; // eax

  v2 = *a1;
  if ( !v2 )
    return 0;
  result = EventUnregister(v2);
  *a1 = 0LL;
  return result;
}

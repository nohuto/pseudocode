/*
 * XREFs of McGenEventUnregister @ 0x1C00E8890
 * Callers:
 *     TcpipStartTrace @ 0x1C0209138 (TcpipStartTrace.c)
 *     TcpipStopTrace @ 0x1C0209188 (TcpipStopTrace.c)
 *     EQoSStopModules @ 0x1C0209934 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C02385E8 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall McGenEventUnregister(PREGHANDLE RegHandle)
{
  ULONGLONG v2; // rcx
  ULONG result; // eax

  v2 = *RegHandle;
  if ( !v2 )
    return 0;
  result = EtwUnregister(v2);
  *RegHandle = 0LL;
  return result;
}

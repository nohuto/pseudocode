/*
 * XREFs of McGenEventUnregister @ 0x1C012FA44
 * Callers:
 *     TcpipStartTrace @ 0x1C0227B68 (TcpipStartTrace.c)
 *     TcpipStopTrace @ 0x1C022B734 (TcpipStopTrace.c)
 *     EQoSStopModules @ 0x1C022B988 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C025A658 (EQoSStartModules.c)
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

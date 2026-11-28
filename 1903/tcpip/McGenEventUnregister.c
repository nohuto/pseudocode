/*
 * XREFs of McGenEventUnregister @ 0x1C01322F4
 * Callers:
 *     TcpipStartTrace @ 0x1C022BE58 (TcpipStartTrace.c)
 *     TcpipStopTrace @ 0x1C022F6D4 (TcpipStopTrace.c)
 *     EQoSStopModules @ 0x1C022F8D8 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C025ECB8 (EQoSStartModules.c)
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

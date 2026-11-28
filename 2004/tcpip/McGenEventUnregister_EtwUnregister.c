/*
 * XREFs of McGenEventUnregister_EtwUnregister @ 0x1C00EECC8
 * Callers:
 *     TcpipStartTrace @ 0x1C022A5A0 (TcpipStartTrace.c)
 *     TcpipStopTrace @ 0x1C022A5F4 (TcpipStopTrace.c)
 *     EQoSStopModules @ 0x1C022B03C (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C025C8C8 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall McGenEventUnregister_EtwUnregister(REGHANDLE *a1)
{
  REGHANDLE v2; // rcx
  NTSTATUS result; // eax

  v2 = *a1;
  if ( !v2 )
    return 0;
  result = EtwUnregister(v2);
  *a1 = 0LL;
  return result;
}

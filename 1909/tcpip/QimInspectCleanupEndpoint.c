/*
 * XREFs of QimInspectCleanupEndpoint @ 0x1C004E404
 * Callers:
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C004DEE0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     InetInspectCleanupEndpoint @ 0x1C008B830 (InetInspectCleanupEndpoint.c)
 * Callees:
 *     EQoSDereferenceQoSFlow @ 0x1C00B2D48 (EQoSDereferenceQoSFlow.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00D1940 (EQoSDereferenceQoSProfile.c)
 */

void __fastcall QimInspectCleanupEndpoint(__int64 a1)
{
  _QWORD *v1; // rbx
  int v3; // ecx
  __int64 v4; // rcx
  __int64 v5; // rcx

  v1 = *(_QWORD **)(a1 + 664);
  if ( v1 )
  {
    if ( *v1 )
      EQoSDereferenceQoSFlow(*v1);
    v3 = *(_DWORD *)(a1 + 656);
    if ( (*(_BYTE *)(a1 + 656) & 1) != 0 || (v3 & 2) != 0 && (v3 & 0x20) == 0 )
    {
      v4 = v1[1];
      if ( v4 )
        EQoSDereferenceQoSProfile(v4);
      v5 = v1[2];
      if ( v5 )
        EQoSDereferenceQoSFlow(v5);
    }
    ExFreePoolWithTag(v1, 0x65535145u);
    *(_QWORD *)(a1 + 664) = 0LL;
  }
}

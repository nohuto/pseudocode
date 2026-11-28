/*
 * XREFs of WfpAleHandleQueryAbort @ 0x1C0160FBC
 * Callers:
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C0160208 (WfpAleReauthorizeConnectionFromContext.c)
 *     WfpAleUpdateEndpointSaIds @ 0x1C01613BC (WfpAleUpdateEndpointSaIds.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     AleRequestTcpConnectionAbort @ 0x1C015DFD8 (AleRequestTcpConnectionAbort.c)
 */

__int64 __fastcall WfpAleHandleQueryAbort(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40000000u);
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40000000u);
    v1 = AleRequestTcpConnectionAbort(
           *(_WORD *)(a1 + 40),
           *(_QWORD *)(a1 + 480),
           *(_WORD *)(a1 + 42),
           *(_DWORD **)(a1 + 16),
           *(_DWORD *)(a1 + 28),
           *(_WORD *)(a1 + 44));
    if ( !v1 )
      return v1;
  }
  if ( v1 )
    WfpReportError(v1, (int)"WfpAleHandleQueryAbort");
  return v1;
}

/*
 * XREFs of WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C0120F64
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0012310 (IppSendDatagramsCommon.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00133B0 (IppInspectLocalDatagramsOut.c)
 *     IpNlpFastContinueSendDatagram @ 0x1C0027C70 (IpNlpFastContinueSendDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C01210B4 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C0084A6C (WfpAleQueryEndpointHandle.c)
 */

__int64 __fastcall WfpTlShimInspectFastLoopbackSendDatagram(__int64 a1, __int16 a2, __int64 a3)
{
  unsigned int v3; // edi
  unsigned __int16 v7; // si
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rax

  v3 = 0;
  if ( a1 && (*(_DWORD *)(a1 + 32) & 0x200000) == 0 )
  {
    v7 = 16;
    if ( (*(_DWORD *)(a1 + 36) & 0x2000) == 0 )
      goto LABEL_10;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 432) + 344LL));
    v8 = 16LL;
    if ( a2 != 2 )
      LOWORD(v8) = 18;
    v9 = FwppNetBufferListAssociateContext(1LL, a3, v8);
    if ( !v9 || (v3 = v9) == 0 )
    {
LABEL_10:
      if ( (*(_DWORD *)(a1 + 32) & 0x2000000) != 0
        && ((*(_DWORD *)(a1 + 36) & 0x2000) == 0 || *(_DWORD *)(a1 + 24) == 17) )
      {
        if ( !*(_QWORD *)(a1 + 544) )
          WfpAleQueryEndpointHandle(a1);
        if ( a2 != 2 )
          v7 = 18;
        v10 = FwppNetBufferListAssociateContext(1LL, a3, v7);
        if ( v10 )
          return (unsigned int)v10;
      }
    }
  }
  return v3;
}

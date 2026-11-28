/*
 * XREFs of USBPORT_Core_iCompleteTransfer @ 0x1C0007A04
 * Callers:
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C0007670 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0015D30 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C00182F0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C0019120 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORTSVC_CompleteTransfer @ 0x1C0024300 (USBPORTSVC_CompleteTransfer.c)
 *     USBPORT_Split_iCompleteChildTransfer @ 0x1C0034984 (USBPORT_Split_iCompleteChildTransfer.c)
 *     USBPORTSVC_CompleteIsoTransfer @ 0x1C0034BB0 (USBPORTSVC_CompleteIsoTransfer.c)
 * Callees:
 *     USBPORT_iSetGlobalEndpointState @ 0x1C00079E0 (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_TxSetState @ 0x1C000ED68 (USBPORT_TxSetState.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000EFB0 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_EndpointFromHandle @ 0x1C001B024 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_Split_iCompleteChildTransfer @ 0x1C0034984 (USBPORT_Split_iCompleteChildTransfer.c)
 */

__int64 __fastcall USBPORT_Core_iCompleteTransfer(__int64 a1, __int64 a2, ULONG_PTR a3, int a4, int a5, int a6)
{
  ULONG_PTR v6; // r14
  __int64 v9; // rbp
  __int64 result; // rax
  __int64 v12; // rsi
  int v13; // edx
  __int64 v14; // rdx
  __int64 v15; // rcx
  _QWORD *v16; // rbx
  _QWORD *v17; // rcx

  v6 = *(_QWORD *)(a1 + 64);
  v9 = a4;
  USBPORT_AssertSig(v6);
  USBPORT_AssertSig(a3);
  if ( *(_DWORD *)(a3 + 52) == 2 )
    return USBPORT_Split_iCompleteChildTransfer(a1, a2, a3, (unsigned int)v9, a5, a6);
  v12 = USBPORT_EndpointFromHandle(*(_QWORD *)(a3 + 440));
  USBPORT_TxSetState(a1, v13, a3, a5, a6);
  *(_DWORD *)(a3 + 200) = v9;
  v14 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v15 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v15 = 812937315;
    *(_QWORD *)(v15 + 8) = v9;
    *(_QWORD *)(v15 + 16) = v12;
    *(_QWORD *)(v15 + 24) = a3;
  }
  USBPORT_Xdpc_iSignal(a1, v6 + 3000);
  result = *(unsigned int *)(a3 + 108);
  if ( (result & 1) != 0 && (*(_DWORD *)(v12 + 32) & 0x1000) != 0 )
  {
    v16 = (_QWORD *)(a3 + 312);
    v17 = *(_QWORD **)(v12 + 384);
    if ( *v17 != v12 + 376 )
      __fastfail(3u);
    v16[1] = v17;
    *v16 = v12 + 376;
    *v17 = v16;
    *(_QWORD *)(v12 + 384) = v16;
    return USBPORT_iSetGlobalEndpointState(a1, v12, 21LL);
  }
  return result;
}

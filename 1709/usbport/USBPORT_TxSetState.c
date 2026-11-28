/*
 * XREFs of USBPORT_TxSetState @ 0x1C000ED68
 * Callers:
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C0007670 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x1C0007A04 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x1C000EE2C (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1C0013B90 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0015D30 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C00182F0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C0019120 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Split_iBulkInterruptTransfer @ 0x1C00343EC (USBPORT_Split_iBulkInterruptTransfer.c)
 *     USBPORT_Split_iCompleteChildTransfer @ 0x1C0034984 (USBPORT_Split_iCompleteChildTransfer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_TxSetState(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // r10
  __int64 v7; // rcx
  _DWORD *v8; // rax
  int v9; // ecx
  __int64 v10; // rcx
  __int64 result; // rax

  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v7 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v7 = 812929908;
    *(_QWORD *)(v7 + 8) = a3;
    *(_QWORD *)(v7 + 16) = a4;
    *(_QWORD *)(v7 + 24) = a5;
  }
  v8 = *(_DWORD **)(a1 + 64);
  if ( *v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v8, 0x4F444648uLL, 0LL);
  v9 = *(_DWORD *)(a3 + 112);
  if ( v9 == 4 || v9 == 1 )
  {
    if ( a5 != 4 && a5 != 1 )
      --v8[1092];
  }
  else if ( a5 == 1 || a5 == 4 )
  {
    ++v8[1092];
  }
  v10 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
  *(_DWORD *)(a3 + 616) = v10;
  v10 *= 2LL;
  *(_DWORD *)(a3 + 8 * v10 + 620) = a4;
  result = *(unsigned int *)(a3 + 112);
  *(_DWORD *)(a3 + 8 * v10 + 624) = result;
  *(_DWORD *)(a3 + 8 * v10 + 628) = a5;
  *(_DWORD *)(a3 + 112) = a5;
  return result;
}

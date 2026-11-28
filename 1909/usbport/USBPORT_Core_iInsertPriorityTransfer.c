/*
 * XREFs of USBPORT_Core_iInsertPriorityTransfer @ 0x1C000AF84
 * Callers:
 *     USBPORT_Core_QueueTransferUrb @ 0x1C000E890 (USBPORT_Core_QueueTransferUrb.c)
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1C000AE84 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_TxSetState @ 0x1C000AEC0 (USBPORT_TxSetState.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000B100 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Core_iInsertPriorityTransferDirect @ 0x1C000B710 (USBPORT_Core_iInsertPriorityTransferDirect.c)
 *     USBPORT_SetUSBDError @ 0x1C000C030 (USBPORT_SetUSBDError.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_Core_iInsertPriorityTransfer(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rsi
  ULONG_PTR v3; // rbx
  __int64 v5; // rdx
  signed __int32 v6; // eax
  __int64 v7; // rcx
  ULONG_PTR v8; // rax
  __int64 v9; // rdx
  ULONG_PTR v10; // rbp
  __int64 v11; // rdx
  __int64 v12; // rcx
  ULONG_PTR v13; // rax
  __int64 v14; // rcx
  signed __int32 v15; // eax
  ULONG_PTR v16; // rcx
  ULONG_PTR v18; // [rsp+48h] [rbp+10h] BYREF

  v18 = a2;
  v2 = *(_QWORD *)(a1 + 64);
  v3 = a2;
  USBPORT_AssertSig(v2);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = _InterlockedDecrement((volatile signed __int32 *)(v5 + 24));
    v3 = v18;
    v7 = *(_QWORD *)(v5 + 40) + 32LL * ((unsigned int)v6 & *(_DWORD *)(v5 + 32));
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_DWORD *)v7 = 812740169;
    *(_QWORD *)(v7 + 24) = v3;
  }
  if ( *(_DWORD *)(v3 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x43787254uLL, 0LL);
  v8 = USBPORT_EndpointFromHandle(*(_QWORD *)(v3 + 440));
  v10 = v8;
  if ( *(_DWORD *)(v8 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x50456368uLL, 0LL);
  USBPORT_TxSetState(a1, v9, v3, 23, 1);
  v11 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32);
    v13 = v18;
    v14 = *(_QWORD *)(v11 + 40) + 32 * v12;
    *(_QWORD *)(v14 + 8) = 0LL;
    *(_DWORD *)v14 = 829517385;
    *(_QWORD *)(v14 + 16) = v10;
    *(_QWORD *)(v14 + 24) = v13;
  }
  v15 = _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 5256), 1u);
  v16 = v18;
  *(_DWORD *)(v18 + 360) = ++v15;
  *(_DWORD *)(v16 + 456) = v15;
  *(_DWORD *)(v16 + 200) = 0x40000000;
  USBPORT_SetUSBDError(*(_QWORD *)(v16 + 232), 0x40000000LL);
  USBPORT_Core_iInsertPriorityTransferDirect(a1, &v18, v2 + 4432);
  KeResetEvent((PRKEVENT)(v2 + 4448));
  return USBPORT_Xdpc_iSignal(a1, v2 + 3456);
}

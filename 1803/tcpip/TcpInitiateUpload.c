/*
 * XREFs of TcpInitiateUpload @ 0x1C010BD2C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpDeliverFinToClient @ 0x1C00780F4 (TcpDeliverFinToClient.c)
 *     TcpNotifyDisconnectDelivery @ 0x1C00FB890 (TcpNotifyDisconnectDelivery.c)
 *     DoStateBasedProcessing @ 0x1C0100174 (DoStateBasedProcessing.c)
 *     OlmDereferenceConnection @ 0x1C01010D4 (OlmDereferenceConnection.c)
 *     OlmNotifyOffloadComplete @ 0x1C0101B88 (OlmNotifyOffloadComplete.c)
 *     OlmNotifyUploadIndicate @ 0x1C01022A4 (OlmNotifyUploadIndicate.c)
 *     OlmPrecludeOffload @ 0x1C0102570 (OlmPrecludeOffload.c)
 *     OlmUploadConnections @ 0x1C0104060 (OlmUploadConnections.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

void __fastcall TcpInitiateUpload(_DWORD *SpinLock, KIRQL a2, _QWORD *a3)
{
  KSPIN_LOCK v5; // rcx
  int v7; // eax
  _DWORD *v8; // rbx
  KSPIN_LOCK v9; // rax

  v5 = *((_QWORD *)SpinLock + 88);
  v7 = SpinLock[29];
  if ( *(_DWORD *)(v5 + 20) )
  {
    SpinLock[29] = v7 | 0x4000;
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a2);
  }
  else
  {
    SpinLock[29] = v7 & 0xFFFFBFFF;
    v8 = *(_DWORD **)(v5 + 72);
    *(_QWORD *)(v5 + 72) = 0LL;
    memset(v8, 0, 0x160uLL);
    v8[6] = 0;
    *v8 = 18350351;
    *((_QWORD *)v8 + 8) = SpinLock;
    *((_QWORD *)v8 + 7) = *((_QWORD *)SpinLock + 88) + 24LL;
    *((_QWORD *)v8 + 4) = *((_QWORD *)SpinLock + 3);
    v8[39] = 0;
    v8[38] = 128;
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a2);
    v9 = *((_QWORD *)SpinLock + 2);
    if ( a3 )
    {
      if ( *(_WORD *)(v9 + 24) == 2 )
      {
        *((_QWORD *)v8 + 1) = *a3;
        *a3 = v8;
      }
      else
      {
        *((_QWORD *)v8 + 1) = a3[1];
        a3[1] = v8;
      }
    }
    else
    {
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)(v9 + 48) + 112LL))(v8);
    }
  }
}

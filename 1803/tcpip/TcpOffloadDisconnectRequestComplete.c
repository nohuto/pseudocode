/*
 * XREFs of TcpOffloadDisconnectRequestComplete @ 0x1C010C3D0
 * Callers:
 *     <none>
 * Callees:
 *     TcpDisconnectTcbComplete @ 0x1C0079334 (TcpDisconnectTcbComplete.c)
 *     NetioRestoreNetBufferList @ 0x1C00877FC (NetioRestoreNetBufferList.c)
 *     OlmDereferenceConnection @ 0x1C01010D4 (OlmDereferenceConnection.c)
 *     OlmNotifyShutdown @ 0x1C0102228 (OlmNotifyShutdown.c)
 *     OlmNotifyUploadIndicate @ 0x1C01022A4 (OlmNotifyUploadIndicate.c)
 *     OlmRecordOffloadOperationFailure @ 0x1C0103220 (OlmRecordOffloadOperationFailure.c)
 *     TcpFinAcknowledged @ 0x1C010EE70 (TcpFinAcknowledged.c)
 */

void __fastcall TcpOffloadDisconnectRequestComplete(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rcx
  int v6; // ebp
  __int64 v7; // rsi
  __int64 v8; // rdx
  KIRQL v9; // bl
  bool v10; // zf

  NetioRestoreNetBufferList(a1);
  v5 = *(_QWORD *)(a1 + 88);
  v6 = *(_DWORD *)(a1 + 140);
  v7 = *(_QWORD *)(v5 + 16);
  FsbFree(v5);
  LOBYTE(v8) = a3;
  NetioFreeNetBufferAndNetBufferList(a1, v8);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v7);
  *(_BYTE *)(*(_QWORD *)(v7 + 504) + 40LL) = 0;
  ++*(_DWORD *)(*(_QWORD *)(v7 + 704) + 20LL);
  switch ( v6 )
  {
    case -1073741670:
      OlmRecordOffloadOperationFailure(v7);
      goto LABEL_12;
    case -1071443967:
      v10 = *(_DWORD *)(*(_QWORD *)(v7 + 704) + 16LL) == 1;
      goto LABEL_8;
    case 0:
      if ( !(unsigned __int8)TcpFinAcknowledged((PKSPIN_LOCK)v7) )
      {
        OlmNotifyShutdown((KSPIN_LOCK *)v7, 2u, 0);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
      }
      v10 = *(_DWORD *)(v7 + 108) == 0;
LABEL_8:
      if ( !v10 )
        goto LABEL_13;
LABEL_12:
      OlmNotifyUploadIndicate((PKSPIN_LOCK)v7, 2u);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
      goto LABEL_13;
  }
  TcpDisconnectTcbComplete((unsigned __int16 *)v7, -1073741247);
LABEL_13:
  OlmDereferenceConnection(v7, v9);
}

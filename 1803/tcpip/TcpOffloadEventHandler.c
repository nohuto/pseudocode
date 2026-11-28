/*
 * XREFs of TcpOffloadEventHandler @ 0x1C010C4F0
 * Callers:
 *     <none>
 * Callees:
 *     TcpAcceptFin @ 0x1C0069FB8 (TcpAcceptFin.c)
 *     TcpNotifyAbortDelivery @ 0x1C00FB824 (TcpNotifyAbortDelivery.c)
 *     TcpNotifyDisconnectDelivery @ 0x1C00FB890 (TcpNotifyDisconnectDelivery.c)
 *     OlmNotifyShutdown @ 0x1C0102228 (OlmNotifyShutdown.c)
 *     OlmNotifyUploadIndicate @ 0x1C01022A4 (OlmNotifyUploadIndicate.c)
 */

void __fastcall TcpOffloadEventHandler(__int64 a1, int a2)
{
  __int64 v2; // rbx
  KSPIN_LOCK *v3; // rcx
  int v4; // edx
  unsigned int v5; // edx
  __int64 v6; // rdx
  int v7; // eax
  char v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  v8 = 0;
  v3 = (KSPIN_LOCK *)v2;
  v4 = a2 - 2;
  if ( v4 )
  {
    if ( v4 != 1 )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v2);
      TcpNotifyAbortDelivery((PKSPIN_LOCK)v2);
      OlmNotifyShutdown((KSPIN_LOCK *)v2, 2u, -1073741299);
      v3 = (KSPIN_LOCK *)v2;
    }
    KeAcquireSpinLockAtDpcLevel(v3);
    goto LABEL_5;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v2);
  v5 = *(_DWORD *)(v2 + 620);
  *(_WORD *)(v2 + 120) |= 8u;
  v6 = v5 >> 1;
  LOBYTE(v6) = v6 & 1;
  TcpAcceptFin((_DWORD *)v2, v6, &v8);
  if ( v8 == 1 )
  {
    *(_DWORD *)(*(_QWORD *)(v2 + 704) + 80LL) |= 0x200000u;
LABEL_5:
    OlmNotifyUploadIndicate((PKSPIN_LOCK)v2, 2u);
    return;
  }
  v7 = *(_DWORD *)(v2 + 116);
  if ( (v7 & 4) == 0 )
  {
    OlmNotifyShutdown((KSPIN_LOCK *)v2, 2u, 0);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v2);
    v7 = *(_DWORD *)(v2 + 116);
  }
  *(_DWORD *)(v2 + 116) = v7 | 0x100;
  TcpNotifyDisconnectDelivery((PKSPIN_LOCK)v2);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v2);
}

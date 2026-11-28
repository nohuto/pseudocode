/*
 * XREFs of UsbDevice_EnableInvalidHandleTracking @ 0x1C0008354
 * Callers:
 *     RootHub_EvtUSBDInterfaceRequest @ 0x1C0006AB0 (RootHub_EvtUSBDInterfaceRequest.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000AE20 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     <none>
 */

void __fastcall UsbDevice_EnableInvalidHandleTracking(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // si
  KIRQL v4; // r10
  __int64 v5; // rcx
  _QWORD *v6; // r9
  __int64 v7; // rdx
  _QWORD *v8; // rax
  _QWORD *v9; // rcx

  v2 = (KSPIN_LOCK *)(a1 + 128);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 24) + 488LL));
  v4 = KeAcquireSpinLockRaiseToDpc(v2);
  if ( !*(_BYTE *)(a1 + 401) )
  {
    v5 = *(_QWORD *)(a1 + 80) - 192LL;
    v6 = *(_QWORD **)(a1 + 80);
    if ( (_QWORD *)(a1 + 80) != v6 )
    {
      v7 = a1 + 112;
      do
      {
        v8 = *(_QWORD **)(a1 + 120);
        v9 = (_QWORD *)(v5 + 272);
        if ( *v8 != v7 )
          __fastfail(3u);
        *v9 = v7;
        v9[1] = v8;
        *v8 = v9;
        *(_QWORD *)(a1 + 120) = v9;
        v5 = *v6 - 192LL;
        v6 = (_QWORD *)(v5 + 192);
      }
      while ( a1 + 80 != v5 + 192 );
    }
    *(_BYTE *)(a1 + 401) = 1;
  }
  KeReleaseSpinLock(v2, v4);
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 24) + 488LL), v3);
}

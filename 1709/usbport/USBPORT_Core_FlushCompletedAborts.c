/*
 * XREFs of USBPORT_Core_FlushCompletedAborts @ 0x1C0017F80
 * Callers:
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C0007380 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C0014C40 (USBPORT_Core_UsbIocDpc_Worker.c)
 * Callees:
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C000808C (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C001ABC0 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_TxAcquireLock @ 0x1C001B614 (USBPORT_TxAcquireLock.c)
 *     USBPORT_ClearMiniDumpData @ 0x1C0036DEC (USBPORT_ClearMiniDumpData.c)
 *     USBPORT_SetMiniDumpData @ 0x1C0036F88 (USBPORT_SetMiniDumpData.c)
 */

void __fastcall USBPORT_Core_FlushCompletedAborts(_QWORD *Object, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v5; // rcx
  ULONG_PTR v6; // r15
  KIRQL v7; // al
  __int64 v8; // rbp
  ULONG_PTR v9; // r14
  _DWORD *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // edx
  ULONG_PTR v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  PIRP v18; // rbp
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx

  v3 = Object[8];
  if ( *(_QWORD *)(v3 + 40) )
  {
    v5 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v5 = 811691110;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  v6 = Object[8];
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4608));
  *(_DWORD *)(v6 + 4616) = 1;
  LOBYTE(v8) = v7;
  if ( a2 )
    *(_DWORD *)(a2 + 296) = 1;
  v9 = v6 + 4536;
  while ( *(_QWORD *)v9 != v9 )
  {
    v10 = *(_DWORD **)v9;
    if ( *(_QWORD *)(*(_QWORD *)v9 + 8LL) != v9 || (v11 = *(_QWORD *)v10, *(_DWORD **)(*(_QWORD *)v10 + 8LL) != v10) )
      __fastfail(3u);
    *(_QWORD *)v9 = v11;
    *(_QWORD *)(v11 + 8) = v9;
    v12 = Object[8];
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v13 = 828468326;
      *(_QWORD *)(v13 + 8) = v10;
      *(_QWORD *)(v13 + 16) = 0LL;
      *(_QWORD *)(v13 + 24) = 0LL;
    }
    v14 = v10[8];
    v15 = (ULONG_PTR)(v10 - 8);
    USBPORT_AssertSig(v15, v14, 0x58726261u);
    *(_QWORD *)(v15 + 32) = 0LL;
    *(_QWORD *)(v15 + 40) = 0LL;
    v16 = Object[8];
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v17 = 845245542;
      *(_QWORD *)(v17 + 8) = v15;
      *(_QWORD *)(v17 + 16) = 0LL;
      *(_QWORD *)(v17 + 24) = 0LL;
    }
    *(_DWORD *)(v15 + 172) = 1;
    if ( a2 )
      *(_DWORD *)(a2 + 296) = 0;
    USBPORT_ReleaseEpListLock(Object, (unsigned __int8)v8);
    if ( *(_QWORD *)(v15 + 80) )
    {
      USBPORT_SetMiniDumpData(Object);
      v18 = IoCsqRemoveIrp((PIO_CSQ)(v6 + 880), (PIO_CSQ_IRP_CONTEXT)(v15 + 128));
      USBPORT_ClearMiniDumpData(Object);
    }
    else
    {
      v18 = 0LL;
    }
    if ( !*(_QWORD *)(v15 + 80) || v18 )
    {
      v22 = Object[8];
      if ( *(_QWORD *)(v22 + 40) )
      {
        v23 = *(_QWORD *)(v22 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
        *(_DWORD *)v23 = 862022758;
        *(_QWORD *)(v23 + 8) = v15;
        *(_QWORD *)(v23 + 16) = v18;
        *(_QWORD *)(v23 + 24) = *(_QWORD *)(v15 + 80);
      }
      USBPORT_Core_CompleteAbortRequest(Object, v15, 0);
      LOBYTE(v8) = USBPORT_TxAcquireLock(Object, a2);
    }
    else
    {
      v8 = (unsigned __int8)USBPORT_TxAcquireLock(Object, a2);
      *(_DWORD *)(v15 + 172) = 0;
      v19 = Object[8];
      if ( *(_DWORD *)(v15 + 168) )
      {
        if ( *(_QWORD *)(v19 + 40) )
        {
          v21 = *(_QWORD *)(v19 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
          *(_DWORD *)v21 = 895577190;
          *(_QWORD *)(v21 + 8) = v15;
          *(_QWORD *)(v21 + 16) = 0LL;
          *(_QWORD *)(v21 + 24) = 0LL;
        }
      }
      else
      {
        if ( *(_QWORD *)(v19 + 40) )
        {
          v20 = *(_QWORD *)(v19 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
          *(_DWORD *)v20 = 878799974;
          *(_QWORD *)(v20 + 8) = v15;
          *(_QWORD *)(v20 + 16) = 0LL;
          *(_QWORD *)(v20 + 24) = 0LL;
        }
        if ( a2 )
          *(_DWORD *)(a2 + 296) = 0;
        USBPORT_ReleaseEpListLock(Object, (unsigned __int8)v8);
        USBPORT_Core_CompleteAbortRequest(Object, v15, 0);
        LOBYTE(v8) = USBPORT_TxAcquireLock(Object, a2);
      }
    }
  }
  if ( a2 )
    *(_DWORD *)(a2 + 296) = 0;
  v24 = Object[8];
  if ( *(_DWORD *)v24 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v24 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v24 + 4608), v8);
}

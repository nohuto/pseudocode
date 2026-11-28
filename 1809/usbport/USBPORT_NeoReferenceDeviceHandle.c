/*
 * XREFs of USBPORT_NeoReferenceDeviceHandle @ 0x1C0018590
 * Callers:
 *     USBPORTBUSIF_SuspendRootHub @ 0x1C0003C30 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORTBUSIF_ResumeRootHub @ 0x1C0003E60 (USBPORTBUSIF_ResumeRootHub.c)
 *     USBPORTBUSIF_CreateUsbDeviceV7 @ 0x1C0007F60 (USBPORTBUSIF_CreateUsbDeviceV7.c)
 *     USBPORT_AllocDeviceHandle @ 0x1C00080F4 (USBPORT_AllocDeviceHandle.c)
 *     USBPORT_NeoCreateDevice @ 0x1C000826C (USBPORT_NeoCreateDevice.c)
 *     USBPORT_SendCommand @ 0x1C000BE30 (USBPORT_SendCommand.c)
 *     USBPORTBUSIF_RefDeviceHandle @ 0x1C0018A10 (USBPORTBUSIF_RefDeviceHandle.c)
 *     USBPORT_GetBusContext @ 0x1C002081C (USBPORT_GetBusContext.c)
 *     USBPORT_GetRootHubDeviceHandle @ 0x1C00225E4 (USBPORT_GetRootHubDeviceHandle.c)
 *     USBPORTBUSIF_CreateUsbDeviceEx @ 0x1C0035980 (USBPORTBUSIF_CreateUsbDeviceEx.c)
 *     USBPORT_SendCommandEx @ 0x1C003DF8C (USBPORT_SendCommandEx.c)
 * Callees:
 *     memset @ 0x1C0022DC0 (memset.c)
 */

__int64 __fastcall USBPORT_NeoReferenceDeviceHandle(
        __int64 a1,
        ULONG_PTR a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned __int8 a6)
{
  __int64 v6; // rax
  KSPIN_LOCK *v9; // r15
  KIRQL v10; // r12
  unsigned int v11; // esi
  _QWORD *PoolWithTag; // rax
  _QWORD *v13; // rdi
  __int64 v14; // r8
  _QWORD *v15; // rcx
  _QWORD *v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  _QWORD *v23; // [rsp+88h] [rbp+20h]

  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  if ( !a2 )
    return 3221225485LL;
  v9 = (KSPIN_LOCK *)(v6 + 4672);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4672));
  if ( *(_DWORD *)a2 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x48766544uLL, 0LL);
  if ( *(_DWORD *)(a2 + 20) == 8 )
  {
    v11 = -1073741810;
  }
  else
  {
    if ( a6 )
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 48));
    v11 = 0;
    v23 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x70627375u);
    v13 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x38uLL);
      v14 = a3;
      v13[1] = a2;
      *(_DWORD *)v13 = 1383490884;
      v13[2] = a3;
      *((_DWORD *)v13 + 1) = a5;
      v13[3] = 0LL;
      *((_BYTE *)v13 + 48) = a6;
      v15 = *(_QWORD **)(a2 + 224);
      v23 = v13;
      v16 = v13 + 4;
      if ( *v15 != a2 + 216 )
        __fastfail(3u);
      *v16 = a2 + 216;
      v16[1] = v15;
      *v15 = v16;
      *(_QWORD *)(a2 + 224) = v16;
    }
    else
    {
      ++*(_DWORD *)(a2 + 232);
      v14 = a3;
    }
    v17 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v17 + 40) )
    {
      v18 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v18 = 761688676;
      *(_QWORD *)(v18 + 8) = a2;
      *(_QWORD *)(v18 + 16) = v14;
      *(_QWORD *)(v18 + 24) = a5;
      v19 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v19 + 40) )
      {
        v20 = *(_QWORD *)(v19 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
        *(_QWORD *)(v20 + 16) = v23;
        *(_QWORD *)(v20 + 24) = a6;
        *(_DWORD *)v20 = 828797540;
        *(_QWORD *)(v20 + 8) = 0LL;
      }
    }
  }
  KeReleaseSpinLock(v9, v10);
  return v11;
}

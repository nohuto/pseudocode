/*
 * XREFs of USBPORT_NeoReferenceDeviceHandle @ 0x1C0024F50
 * Callers:
 *     USBPORTBUSIF_ResumeRootHub @ 0x1C0003C70 (USBPORTBUSIF_ResumeRootHub.c)
 *     USBPORTBUSIF_SuspendRootHub @ 0x1C00061D0 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORTBUSIF_CreateUsbDeviceV7 @ 0x1C0009D10 (USBPORTBUSIF_CreateUsbDeviceV7.c)
 *     USBPORT_GetBusContext @ 0x1C000AB74 (USBPORT_GetBusContext.c)
 *     USBPORT_SendCommand @ 0x1C000F950 (USBPORT_SendCommand.c)
 *     USBPORT_NeoCreateDevice @ 0x1C001F014 (USBPORT_NeoCreateDevice.c)
 *     USBPORT_AllocDeviceHandle @ 0x1C001F49C (USBPORT_AllocDeviceHandle.c)
 *     USBPORTBUSIF_RefDeviceHandle @ 0x1C0025910 (USBPORTBUSIF_RefDeviceHandle.c)
 *     USBPORT_GetRootHubDeviceHandle @ 0x1C0026EAC (USBPORT_GetRootHubDeviceHandle.c)
 *     USBPORTBUSIF_CreateUsbDeviceEx @ 0x1C0032FC0 (USBPORTBUSIF_CreateUsbDeviceEx.c)
 *     USBPORT_SendCommandEx @ 0x1C003B3E4 (USBPORT_SendCommandEx.c)
 * Callees:
 *     <none>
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
  KSPIN_LOCK *v11; // r14
  KIRQL v12; // r15
  unsigned int v13; // edi
  _QWORD *PoolWithTag; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  _QWORD *v21; // [rsp+78h] [rbp+20h]

  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  if ( !a2 )
    return 3221225485LL;
  v11 = (KSPIN_LOCK *)(v6 + 4672);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4672));
  if ( *(_DWORD *)a2 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x48766544uLL, 0LL);
  if ( *(_DWORD *)(a2 + 20) == 8 )
  {
    v13 = -1073741810;
  }
  else
  {
    if ( a6 )
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 48));
    v13 = 0;
    v21 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x70627375u);
    if ( PoolWithTag )
    {
      v21 = PoolWithTag;
      *PoolWithTag = 0LL;
      PoolWithTag[4] = 0LL;
      PoolWithTag[5] = 0LL;
      PoolWithTag[6] = 0LL;
      PoolWithTag[1] = a2;
      *(_DWORD *)PoolWithTag = 1383490884;
      PoolWithTag[2] = a3;
      *((_DWORD *)PoolWithTag + 1) = a5;
      PoolWithTag[3] = 0LL;
      *((_BYTE *)PoolWithTag + 48) = a6;
      v15 = PoolWithTag + 4;
      v16 = *(_QWORD **)(a2 + 224);
      if ( *v16 != a2 + 216 )
        __fastfail(3u);
      *v15 = a2 + 216;
      v15[1] = v16;
      *v16 = v15;
      *(_QWORD *)(a2 + 224) = v15;
    }
    else
    {
      ++*(_DWORD *)(a2 + 232);
    }
    v17 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v17 + 40) )
    {
      v18 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v18 = 761688676;
      *(_QWORD *)(v18 + 8) = a2;
      *(_QWORD *)(v18 + 16) = a3;
      *(_QWORD *)(v18 + 24) = a5;
    }
    v19 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v19 + 40) )
    {
      v20 = *(_QWORD *)(v19 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
      *(_QWORD *)(v20 + 16) = v21;
      *(_QWORD *)(v20 + 24) = a6;
      *(_DWORD *)v20 = 828797540;
      *(_QWORD *)(v20 + 8) = 0LL;
    }
  }
  KeReleaseSpinLock(v11, v12);
  return v13;
}

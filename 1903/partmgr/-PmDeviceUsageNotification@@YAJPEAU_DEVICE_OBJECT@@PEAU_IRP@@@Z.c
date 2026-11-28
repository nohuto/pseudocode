/*
 * XREFs of ?PmDeviceUsageNotification@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C000A010
 * Callers:
 *     ?PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C001B500 (-PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmDeviceUsageNotification(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rbp
  int v6; // edi
  __int64 v7; // rax
  KIRQL v8; // dl
  __int64 v9; // rax
  volatile signed __int32 *v10; // rax
  int v11; // ecx
  __int64 v13; // rax

  v2 = *((_QWORD *)a1 + 8);
  v4 = *((_QWORD *)a2 + 23);
  IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v2 + 16), a2);
  v6 = *((_DWORD *)a2 + 12);
  if ( v6 >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v2 + 56), Executive, 0, 0, 0LL);
    v7 = *(_QWORD *)(v2 + 528) - CLUSDISK_OWNER_GUID;
    if ( !v7 )
      v7 = *(_QWORD *)(v2 + 536) + 0x502D88342DE82841LL;
    if ( !v7 && *(_BYTE *)(v4 + 8) )
      v6 = -1073741637;
    KeReleaseMutex((PRKMUTEX)(v2 + 56), 0);
    if ( v6 >= 0 )
    {
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 112));
      switch ( *(_DWORD *)(v4 + 16) )
      {
        case 1:
          v9 = 576LL;
          break;
        case 2:
          v9 = 580LL;
          break;
        case 3:
          v9 = 584LL;
          break;
        default:
          if ( *(_DWORD *)(v4 + 16) == 4 && *(_BYTE *)(v4 + 8) )
          {
            v13 = *(_QWORD *)(v2 + 8);
            *(_BYTE *)(v2 + 588) = 1;
            *(_DWORD *)(v13 + 48) |= 0x400000u;
          }
          goto LABEL_15;
      }
      v10 = (volatile signed __int32 *)(v2 + v9);
      if ( v10 )
      {
        v11 = *(_DWORD *)(v2 + 576) + *(_DWORD *)(v2 + 580) + *(_DWORD *)(v2 + 584);
        if ( *(_BYTE *)(v4 + 8) )
        {
          if ( !v11 )
            *((_DWORD *)a1 + 12) &= ~0x2000u;
          _InterlockedIncrement(v10);
        }
        else
        {
          if ( v11 == 1 )
            *((_DWORD *)a1 + 12) |= 0x2000u;
          _InterlockedDecrement(v10);
        }
      }
LABEL_15:
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 112), v8);
    }
  }
  *((_DWORD *)a2 + 12) = v6;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v6;
}

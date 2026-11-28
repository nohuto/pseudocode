/*
 * XREFs of ?PmDeviceUsageNotification@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C000AB9C
 * Callers:
 *     ?PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C001C1E0 (-PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmDeviceUsageNotification(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rsi
  char v6; // r12
  int v7; // edi
  __int64 v8; // rax
  KIRQL v9; // dl
  __int64 v10; // rax
  volatile signed __int32 *v11; // rcx
  int v12; // eax
  __int64 v14; // rax

  v2 = *((_QWORD *)a1 + 8);
  v4 = *((_QWORD *)a2 + 23);
  v6 = 0;
  IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v2 + 16), a2);
  v7 = *((_DWORD *)a2 + 12);
  if ( v7 >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v2 + 56), Executive, 0, 0, 0LL);
    v8 = *(_QWORD *)(v2 + 544) - CLUSDISK_OWNER_GUID;
    if ( !v8 )
      v8 = *(_QWORD *)(v2 + 552) + 0x502D88342DE82841LL;
    if ( !v8 && *(_BYTE *)(v4 + 8) )
      v7 = -1073741637;
    KeReleaseMutex((PRKMUTEX)(v2 + 56), 0);
    if ( v7 >= 0 )
    {
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 112));
      switch ( *(_DWORD *)(v4 + 16) )
      {
        case 1:
          v10 = 592LL;
          break;
        case 2:
          v10 = 596LL;
          break;
        case 3:
          v10 = 600LL;
          break;
        default:
          if ( *(_DWORD *)(v4 + 16) == 4 && *(_BYTE *)(v4 + 8) )
          {
            v14 = *(_QWORD *)(v2 + 8);
            *(_BYTE *)(v2 + 604) = 1;
            *(_DWORD *)(v14 + 48) |= 0x400000u;
          }
          goto LABEL_15;
      }
      v11 = (volatile signed __int32 *)(v2 + v10);
      if ( v2 + v10 )
      {
        v12 = *(_DWORD *)(v2 + 592) + *(_DWORD *)(v2 + 596) + *(_DWORD *)(v2 + 600);
        if ( *(_BYTE *)(v4 + 8) )
        {
          if ( !v12 )
          {
            *((_DWORD *)a1 + 12) &= ~0x2000u;
            v6 = 1;
          }
          _InterlockedIncrement(v11);
        }
        else
        {
          if ( v12 == 1 )
          {
            *((_DWORD *)a1 + 12) |= 0x2000u;
            v6 = 1;
          }
          _InterlockedDecrement(v11);
        }
      }
LABEL_15:
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 112), v9);
      if ( v6 )
        IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(v2 + 24));
    }
  }
  *((_DWORD *)a2 + 12) = v7;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v7;
}

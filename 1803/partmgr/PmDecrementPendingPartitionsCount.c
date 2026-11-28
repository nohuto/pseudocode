/*
 * XREFs of PmDecrementPendingPartitionsCount @ 0x1C0004494
 * Callers:
 *     PmNotificationWorkItem @ 0x1C0003EA0 (PmNotificationWorkItem.c)
 *     PmGivePartition @ 0x1C0009084 (PmGivePartition.c)
 *     PartitionIoctlVolumePostOnline @ 0x1C00098CC (PartitionIoctlVolumePostOnline.c)
 * Callees:
 *     ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C001E13C (-PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmSendDeviceControl @ 0x1C001E844 (PmSendDeviceControl.c)
 */

void __fastcall PmDecrementPendingPartitionsCount(struct _DEVICE_EXTENSION *a1, int a2)
{
  struct _KMUTANT *v2; // r14
  KIRQL v5; // al
  int v6; // ebx
  bool v7; // al
  __int64 **v8; // rcx
  bool v9; // bl
  __int64 *v10; // rcx
  __int64 ***v11; // rdx
  __int64 v12; // rax
  __int64 **v13; // r8
  __int64 *v14; // rax
  _QWORD *v15; // rax
  __int64 *v16; // rax
  __int64 *v17; // rcx
  __int64 *v18; // [rsp+40h] [rbp-10h] BYREF
  __int64 **v19; // [rsp+48h] [rbp-8h]

  v2 = (struct _KMUTANT *)((char *)a1 + 64);
  v18 = 0LL;
  v19 = 0LL;
  KeWaitForSingleObject((char *)a1 + 64, Executive, 0, 0, 0LL);
  *((_DWORD *)a1 + 220) -= a2;
  if ( *((_DWORD *)a1 + 220) )
  {
    v7 = 1;
  }
  else
  {
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 15);
    v6 = *((_DWORD *)a1 + 126);
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 15, v5);
    v7 = (v6 & 0x14) == 0;
  }
  if ( v7 )
  {
    KeReleaseMutex(v2, 0);
  }
  else
  {
    v19 = &v18;
    v8 = (__int64 **)*((_QWORD *)a1 + 108);
    v18 = (__int64 *)&v18;
    while ( v8 != (__int64 **)((char *)a1 + 864) )
    {
      v11 = (__int64 ***)v8;
      v12 = _InterlockedExchange64((volatile __int64 *)v8 - 8, 0LL);
      v13 = (__int64 **)*v8;
      if ( v12 )
      {
        if ( v13[1] != (__int64 *)v8 || (v14 = v8[1], (__int64 **)*v14 != v8) )
          __fastfail(3u);
        *v14 = (__int64)v13;
        v13[1] = v14;
        v15 = v19;
        v8 = (__int64 **)*v8;
        if ( *v19 != (__int64 *)&v18 )
          __fastfail(3u);
        v11[1] = v19;
        *v11 = &v18;
        *v15 = v11;
        v19 = (__int64 **)v11;
      }
      else
      {
        v8 = (__int64 **)*v8;
      }
    }
    v9 = (*((_BYTE *)a1 + 528) & 1) == 0;
    KeReleaseMutex(v2, 0);
    while ( 1 )
    {
      v10 = v18;
      if ( v18 == (__int64 *)&v18 )
        break;
      if ( (__int64 **)v18[1] != &v18 || (v16 = (__int64 *)*v18, *(__int64 **)(*v18 + 8) != v18) )
        __fastfail(3u);
      v18 = (__int64 *)*v18;
      v16[1] = (__int64)&v18;
      v17 = v10 - 21;
      *((_DWORD *)v17 + 12) = 0;
      v17[7] = 0LL;
      IofCompleteRequest((PIRP)v17, 0);
    }
    if ( a2 )
    {
      PmSendDeviceControl(*((PDEVICE_OBJECT *)a1 + 3), 0x7C220u, (char *)a1 + 176, 4u, 0LL, 0, 0);
      if ( v9 )
        PmCheckDrt(a1);
    }
  }
}

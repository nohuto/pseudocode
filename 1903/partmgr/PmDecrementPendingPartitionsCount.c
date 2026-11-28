/*
 * XREFs of PmDecrementPendingPartitionsCount @ 0x1C00025E8
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1C0001FD0 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 *     ?PmGivePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1C000796C (-PmGivePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 *     PartitionIoctlVolumePostOnline @ 0x1C0008140 (PartitionIoctlVolumePostOnline.c)
 * Callees:
 *     PmSendDeviceControl @ 0x1C0021FF4 (PmSendDeviceControl.c)
 *     ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C00229E8 (-PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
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

  v2 = (struct _KMUTANT *)((char *)a1 + 56);
  v18 = 0LL;
  v19 = 0LL;
  KeWaitForSingleObject((char *)a1 + 56, Executive, 0, 0, 0LL);
  *((_DWORD *)a1 + 216) -= a2;
  if ( *((_DWORD *)a1 + 216) )
  {
    v7 = 1;
  }
  else
  {
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
    v6 = *((_DWORD *)a1 + 124);
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v5);
    v7 = (v6 & 0x14) == 0;
  }
  if ( v7 )
  {
    KeReleaseMutex(v2, 0);
  }
  else
  {
    v19 = &v18;
    v8 = (__int64 **)*((_QWORD *)a1 + 106);
    v18 = (__int64 *)&v18;
    while ( v8 != (__int64 **)((char *)a1 + 848) )
    {
      v11 = (__int64 ***)v8;
      v12 = _InterlockedExchange64((volatile __int64 *)v8 - 8, 0LL);
      v13 = (__int64 **)*v8;
      if ( v12 )
      {
        if ( v13[1] != (__int64 *)v8
          || (v14 = v8[1], (__int64 **)*v14 != v8)
          || (*v14 = (__int64)v13, v13[1] = v14, v15 = v19, v8 = (__int64 **)*v8, *v19 != (__int64 *)&v18) )
        {
LABEL_22:
          __fastfail(3u);
        }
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
    v9 = (*((_BYTE *)a1 + 512) & 1) == 0;
    KeReleaseMutex(v2, 0);
    while ( 1 )
    {
      v10 = v18;
      if ( v18 == (__int64 *)&v18 )
        break;
      if ( (__int64 **)v18[1] != &v18 )
        goto LABEL_22;
      v16 = (__int64 *)*v18;
      if ( *(__int64 **)(*v18 + 8) != v18 )
        goto LABEL_22;
      v18 = (__int64 *)*v18;
      v16[1] = (__int64)&v18;
      v17 = v10 - 21;
      *((_DWORD *)v17 + 12) = 0;
      v17[7] = 0LL;
      IofCompleteRequest((PIRP)v17, 0);
    }
    if ( a2 )
    {
      PmSendDeviceControl(*((PDEVICE_OBJECT *)a1 + 2), 0x7C220u, (char *)a1 + 168, 4u, 0LL, 0, 0);
      if ( v9 )
        PmCheckDrt(a1);
    }
  }
}

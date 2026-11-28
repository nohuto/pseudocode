/*
 * XREFs of PmVolumeManagerArrival @ 0x1C000A8D8
 * Callers:
 *     PmVolumeManagerNotification @ 0x1C00225C0 (PmVolumeManagerNotification.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C00030C4 (PmWakeupNotificationWorkItem.c)
 *     PmSetVolumeManagerAltitude @ 0x1C000AA68 (PmSetVolumeManagerAltitude.c)
 *     PmSendDeviceControl @ 0x1C0021254 (PmSendDeviceControl.c)
 *     PmVolumeManagerRemoval @ 0x1C002695C (PmVolumeManagerRemoval.c)
 */

__int64 __fastcall PmVolumeManagerArrival(__int64 a1, const UNICODE_STRING *a2)
{
  __int64 MaximumLength; // rbx
  _UNICODE_STRING *PoolWithTag; // rax
  _UNICODE_STRING *v6; // rdi
  __int64 v7; // rcx
  NTSTATUS DeviceObjectPointer; // esi
  _UNICODE_STRING *i; // rax
  _UNICODE_STRING **Buffer; // rcx
  _QWORD *j; // rbx
  char v13; // r14
  KIRQL v14; // r12
  _QWORD *v15; // rdx
  _QWORD InputBuffer[6]; // [rsp+40h] [rbp-48h] BYREF

  MaximumLength = a2->MaximumLength;
  PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)512, MaximumLength + 64, 0x45566D50u);
  v6 = PoolWithTag;
  if ( PoolWithTag )
  {
    PoolWithTag[1].MaximumLength = MaximumLength;
    PoolWithTag[1].Buffer = (PWCH)&PoolWithTag[4];
    RtlCopyUnicodeString(PoolWithTag + 1, a2);
    *(_DWORD *)&v6[2].Length = 0;
    *(_QWORD *)&v6[3].Length = 0LL;
    v6[2].Buffer = 0LL;
    v6->Buffer = (PWCH)v6;
    *(_QWORD *)&v6->Length = v6;
    DeviceObjectPointer = IoGetDeviceObjectPointer(v6 + 1, 1u, (PFILE_OBJECT *)&v6[3], (PDEVICE_OBJECT *)&v6[2].Buffer);
    if ( DeviceObjectPointer < 0
      || (InputBuffer[0] = PmWmiCounterEnable,
          InputBuffer[1] = PmWmiCounterDisable,
          InputBuffer[2] = PmWmiCounterIoStart,
          InputBuffer[3] = PmWmiCounterIoComplete,
          InputBuffer[4] = PmWmiCounterQuery,
          PmSendDeviceControl((PDEVICE_OBJECT)v6[2].Buffer, 0x760024u, InputBuffer, 0x28u, 0LL, 0, 1u),
          DeviceObjectPointer = PmSetVolumeManagerAltitude(v6),
          DeviceObjectPointer < 0) )
    {
      PmVolumeManagerRemoval(v7, v6);
    }
    else
    {
      for ( i = *(_UNICODE_STRING **)(a1 + 80); i != (_UNICODE_STRING *)(a1 + 80); i = *(_UNICODE_STRING **)&i->Length )
      {
        if ( LODWORD(i[3].Buffer) > LODWORD(v6[3].Buffer) )
          break;
      }
      Buffer = (_UNICODE_STRING **)i->Buffer;
      if ( *Buffer != i )
        __fastfail(3u);
      *(_QWORD *)&v6->Length = i;
      v6->Buffer = (PWCH)Buffer;
      *Buffer = v6;
      i->Buffer = (PWCH)v6;
      for ( j = *(_QWORD **)(a1 + 96); j != (_QWORD *)(a1 + 96); j = (_QWORD *)*j )
      {
        v13 = 0;
        v14 = KeAcquireSpinLockRaiseToDpc(j - 5);
        v15 = (_QWORD *)j[91];
        if ( v15 != j + 91 )
        {
          do
          {
            if ( !*(v15 - 4) )
            {
              *((_DWORD *)v15 - 10) &= ~1u;
              v13 = 1;
            }
            v15 = (_QWORD *)*v15;
          }
          while ( v15 != j + 91 );
          if ( v13 )
            PmWakeupNotificationWorkItem((__int64)(j - 20));
        }
        KeReleaseSpinLock(j - 5, v14);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)DeviceObjectPointer;
}

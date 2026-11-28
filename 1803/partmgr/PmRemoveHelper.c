/*
 * XREFs of PmRemoveHelper @ 0x1C0006D74
 * Callers:
 *     PmSurpriseRemoval @ 0x1C001D100 (PmSurpriseRemoval.c)
 *     PmRemoveDevice @ 0x1C001D150 (PmRemoveDevice.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C00012E0 (PmWakeupNotificationWorkItem.c)
 *     PmRemoveIds @ 0x1C001A5DC (PmRemoveIds.c)
 *     PmWmiCounterDisable @ 0x1C0020D20 (PmWmiCounterDisable.c)
 */

void __fastcall PmRemoveHelper(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  __int64 v3; // rbp
  KIRQL v4; // al
  int v5; // ecx
  KIRQL v6; // bl
  KIRQL v7; // al
  __int64 v8; // rdx
  PVOID **v9; // rbx
  PVOID *v10; // rcx
  _QWORD *v11; // rdi
  __int64 v12; // rdx
  _QWORD *v13; // rax

  v1 = (KSPIN_LOCK *)(a1 + 120);
  v3 = *((_QWORD *)PmControlObject + 8);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 120));
  v5 = *(_DWORD *)(a1 + 504);
  v6 = v4;
  if ( (v5 & 0x10) != 0 )
  {
    KeReleaseSpinLock(v1, v4);
  }
  else
  {
    *(_DWORD *)(a1 + 504) = v5 & 0xFFFFFFEE | 0x10;
    PmWakeupNotificationWorkItem(a1);
    KeReleaseSpinLock(v1, v6);
    KeWaitForSingleObject((PVOID)(a1 + 824), Executive, 0, 0, 0LL);
    KeWaitForSingleObject((PVOID)(a1 + 64), Executive, 0, 0, 0LL);
    v7 = KeAcquireSpinLockRaiseToDpc(v1);
    *(_DWORD *)(a1 + 504) &= ~2u;
    KeReleaseSpinLock(v1, v7);
    KeReleaseMutex((PRKMUTEX)(a1 + 64), 0);
    KeWaitForSingleObject((PVOID)(v3 + 112), Executive, 0, 0, 0LL);
    PmRemoveIds(a1);
    KeReleaseMutex((PRKMUTEX)(v3 + 112), 0);
    IoWMIRegistrationControl(*(PDEVICE_OBJECT *)(a1 + 16), 2u);
    LOBYTE(v8) = 1;
    PmWmiCounterDisable(a1 + 720, v8);
    v9 = (PVOID **)(a1 + 1128);
    *(_BYTE *)(a1 + 704) = 0;
    if ( a1 != -1128 )
    {
      v10 = *v9;
      if ( *v9 )
      {
        if ( v10[26] )
        {
          ObfDereferenceObject(v10[26]);
          v10 = *v9;
        }
        ExFreePoolWithTag(v10, 0);
        *v9 = 0LL;
      }
    }
    if ( *(_QWORD *)(a1 + 496) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 488), 0);
      RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 488));
    }
    if ( *(_QWORD *)(a1 + 480) )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 472), 0);
      RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 472));
    }
    KeWaitForSingleObject((PVOID)(v3 + 24), Executive, 0, 0, 0LL);
    v11 = (_QWORD *)(a1 + 160);
    v12 = *v11;
    if ( *(_QWORD **)(*v11 + 8LL) != v11 || (v13 = (_QWORD *)v11[1], (_QWORD *)*v13 != v11) )
      __fastfail(3u);
    *v13 = v12;
    *(_QWORD *)(v12 + 8) = v13;
    KeReleaseMutex((PRKMUTEX)(v3 + 24), 0);
  }
}

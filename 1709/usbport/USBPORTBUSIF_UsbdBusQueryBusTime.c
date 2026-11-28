/*
 * XREFs of USBPORTBUSIF_UsbdBusQueryBusTime @ 0x1C0025140
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORTBUSIF_UsbdBusQueryBusTime(ULONG_PTR BugCheckParameter2, int *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r13
  __int64 v6; // rbx
  unsigned int v7; // r12d
  int v8; // edi
  KIRQL v9; // r14
  KIRQL v10; // dl
  KSPIN_LOCK *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx

  if ( *(_DWORD *)BugCheckParameter2 != 1131640130 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x43737542uLL, 0LL);
  v3 = *(_QWORD *)(BugCheckParameter2 + 48);
  v4 = *(_QWORD *)(v3 + 64);
  if ( *(_DWORD *)v4 != 1329877074 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v3 + 64), 0x4F445052uLL, 0LL);
  v5 = *(_QWORD *)(v4 + 16);
  v6 = *(_QWORD *)(v5 + 64);
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v5 + 64), 0x4F444648uLL, 0LL);
  if ( a2 )
  {
    v7 = 0;
    v8 = 0;
    if ( *(_QWORD *)(*(_QWORD *)(v6 + 1096) + 232LL) )
    {
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4696));
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 2336));
      v11 = (KSPIN_LOCK *)(v6 + 2336);
      if ( (*(_DWORD *)(v6 + 1332) & 2) != 0 )
      {
        v8 = -1;
        KeReleaseSpinLock(v11, v10);
      }
      else
      {
        KeReleaseSpinLock(v11, v10);
        if ( (*(_DWORD *)(v6 + 1676) & 0x46) != 0 )
          v8 = -1;
        else
          v8 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(v6 + 1096) + 232LL))(*(_QWORD *)(v6 + 1088));
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4696), v9);
    }
    *a2 = v8;
    v12 = *(_QWORD *)(v5 + 64);
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v13 = 1178823010;
      *(_QWORD *)(v13 + 8) = 0LL;
      *(_QWORD *)(v13 + 16) = a2;
      *(_QWORD *)(v13 + 24) = (unsigned int)*a2;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v7;
}

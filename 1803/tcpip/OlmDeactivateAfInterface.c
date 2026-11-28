/*
 * XREFs of OlmDeactivateAfInterface @ 0x1C0100F18
 * Callers:
 *     OlmNotifyDeleteInterface @ 0x1C0101948 (OlmNotifyDeleteInterface.c)
 *     OlmNotifyDetachAf @ 0x1C0101A8C (OlmNotifyDetachAf.c)
 * Callees:
 *     OlmCompleteDeactivation @ 0x1C0100BE8 (OlmCompleteDeactivation.c)
 */

void __fastcall OlmDeactivateAfInterface(__int64 a1, __int16 a2, KIRQL a3)
{
  KSPIN_LOCK *v3; // rdi
  __int64 v7; // rax
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  _QWORD *v11; // rcx

  v3 = (KSPIN_LOCK *)(a1 + 24);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 24));
  if ( a2 == 2 )
  {
    if ( (*(_DWORD *)(a1 + 308) & 1) != 0 )
    {
      KeInitializeEvent((PRKEVENT)(a1 + 48), SynchronizationEvent, 0);
      *(_DWORD *)(a1 + 308) &= ~1u;
      KeReleaseSpinLockFromDpcLevel(v3);
      if ( (*(_DWORD *)(a1 + 308) & 2) == 0 )
      {
        v7 = *(_QWORD *)a1;
        if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || (v8 = *(_QWORD **)(a1 + 8), *v8 != a1) )
          __fastfail(3u);
        *v8 = v7;
        *(_QWORD *)(v7 + 8) = v8;
        InterfaceEntryRemoved = 1;
      }
      KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
      v9 = a1 + 32;
LABEL_16:
      OlmCompleteDeactivation(a1, v9, a3);
      return;
    }
  }
  else if ( a2 == 23 && (*(_DWORD *)(a1 + 308) & 2) != 0 )
  {
    KeInitializeEvent((PRKEVENT)(a1 + 104), SynchronizationEvent, 0);
    *(_DWORD *)(a1 + 308) &= ~2u;
    KeReleaseSpinLockFromDpcLevel(v3);
    if ( (*(_DWORD *)(a1 + 308) & 1) == 0 )
    {
      v10 = *(_QWORD *)a1;
      if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || (v11 = *(_QWORD **)(a1 + 8), *v11 != a1) )
        __fastfail(3u);
      *v11 = v10;
      *(_QWORD *)(v10 + 8) = v11;
      InterfaceEntryRemoved = 1;
    }
    KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
    v9 = a1 + 88;
    goto LABEL_16;
  }
  KeReleaseSpinLockFromDpcLevel(v3);
  KeReleaseSpinLock(&InterfaceListLock, a3);
}

/*
 * XREFs of Controller_ForwardProgressWorkItemCallback @ 0x1C0011620
 * Callers:
 *     Controller_ForwardProgressWorkItemWdmCallback @ 0x1C0011730 (Controller_ForwardProgressWorkItemWdmCallback.c)
 *     Controller_SystemThread @ 0x1C0011750 (Controller_SystemThread.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Controller_ForwardProgressWorkItemCallback(__int64 a1, __int64 a2)
{
  void *v3; // rsi
  unsigned int v4; // ebp
  void (__fastcall *v5)(void *, __int64, __int64); // rdi
  __int64 v6; // rbx
  KIRQL v7; // al
  bool v8; // zf
  KIRQL v9; // di

  v3 = *(void **)(a2 + 32);
  v4 = *(_DWORD *)(a2 + 104) & 0xFFFFFFFD;
  v5 = *(void (__fastcall **)(void *, __int64, __int64))(a2 + 48);
  v6 = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 104) = v4;
  ObfReferenceObject(v3);
  v5(v3, v6, a2);
  ObfDereferenceObject(v3);
  if ( (v4 & 1) != 0 )
  {
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 64));
    v8 = (*(_DWORD *)(a2 + 72))-- == 1;
    v9 = v7;
    if ( v8 )
      KeSetEvent((PRKEVENT)(a2 + 80), 0, 0);
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 64), v9);
  }
}

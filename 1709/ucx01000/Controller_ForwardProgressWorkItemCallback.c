/*
 * XREFs of Controller_ForwardProgressWorkItemCallback @ 0x1C0011600
 * Callers:
 *     Controller_ForwardProgressWorkItemWdmCallback @ 0x1C0011710 (Controller_ForwardProgressWorkItemWdmCallback.c)
 *     Controller_SystemThread @ 0x1C0011730 (Controller_SystemThread.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Controller_ForwardProgressWorkItemCallback(__int64 a1, __int64 a2)
{
  int v3; // r8d
  char v4; // bp
  void *v5; // rsi
  void (__fastcall *v6)(void *, __int64, __int64); // rdi
  __int64 v7; // rbx
  KIRQL v8; // al
  bool v9; // zf
  KIRQL v10; // di

  *(_DWORD *)(a2 + 104) &= ~2u;
  v3 = *(_DWORD *)(a2 + 104);
  v4 = v3;
  v5 = *(void **)(a2 + 32);
  v6 = *(void (__fastcall **)(void *, __int64, __int64))(a2 + 48);
  v7 = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 104) = v3;
  ObfReferenceObject(v5);
  v6(v5, v7, a2);
  ObfDereferenceObject(v5);
  if ( (v4 & 1) != 0 )
  {
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 64));
    v9 = (*(_DWORD *)(a2 + 72))-- == 1;
    v10 = v8;
    if ( v9 )
      KeSetEvent((PRKEVENT)(a2 + 80), 0, 0);
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 64), v10);
  }
}

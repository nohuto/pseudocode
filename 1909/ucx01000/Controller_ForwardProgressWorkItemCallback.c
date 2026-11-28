/*
 * XREFs of Controller_ForwardProgressWorkItemCallback @ 0x1C0013BFC
 * Callers:
 *     Controller_ForwardProgressWorkItemWdmCallback @ 0x1C0013D30 (Controller_ForwardProgressWorkItemWdmCallback.c)
 *     Controller_SystemThread @ 0x1C0013D50 (Controller_SystemThread.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Controller_ForwardProgressWorkItemCallback(__int64 a1, __int64 a2)
{
  void *v2; // rsi
  void (__fastcall *v4)(void *, __int64, __int64); // rdi
  __int64 v5; // rbx
  char v6; // bp
  KIRQL v7; // al
  bool v8; // zf
  KIRQL v9; // di

  v2 = *(void **)(a2 + 32);
  *(_DWORD *)(a2 + 104) &= ~2u;
  v4 = *(void (__fastcall **)(void *, __int64, __int64))(a2 + 48);
  v5 = *(_QWORD *)(a2 + 56);
  v6 = *(_BYTE *)(a2 + 104);
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  ObfReferenceObject(v2);
  v4(v2, v5, a2);
  ObfDereferenceObject(v2);
  if ( (v6 & 1) != 0 )
  {
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 64));
    v8 = (*(_DWORD *)(a2 + 72))-- == 1;
    v9 = v7;
    if ( v8 )
      KeSetEvent((PRKEVENT)(a2 + 80), 0, 0);
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 64), v9);
  }
}

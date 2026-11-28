/*
 * XREFs of sub_1C0001FF0 @ 0x1C0001FF0
 * Callers:
 *     sub_1C0001E40 @ 0x1C0001E40 (sub_1C0001E40.c)
 *     sub_1C001B070 @ 0x1C001B070 (sub_1C001B070.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C0001FF0(__int64 a1, char a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  KIRQL v5; // si
  void (__fastcall *v6)(_QWORD, __int64); // rax

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL);
  v5 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  if ( a2 )
  {
    if ( ++dword_1C0034824 != 1 )
      goto LABEL_4;
    v6 = *(void (__fastcall **)(_QWORD, __int64))(v3 + 72);
    if ( !v6 )
      goto LABEL_4;
    LOBYTE(v4) = 1;
LABEL_9:
    v6(*(_QWORD *)(v3 + 8), v4);
    goto LABEL_4;
  }
  if ( !--dword_1C0034824 )
  {
    v6 = *(void (__fastcall **)(_QWORD, __int64))(v3 + 72);
    if ( v6 )
    {
      v4 = 0LL;
      goto LABEL_9;
    }
  }
LABEL_4:
  KeReleaseSpinLock(&SpinLock, v5);
}

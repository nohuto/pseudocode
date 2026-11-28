/*
 * XREFs of sub_1C0013B38 @ 0x1C0013B38
 * Callers:
 *     sub_1C002A300 @ 0x1C002A300 (sub_1C002A300.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C0013B38(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  __int64 v3; // rbx
  KIRQL v4; // al
  unsigned __int64 v5; // r8
  _DWORD *v6; // rax

  v1 = (KSPIN_LOCK *)(a1 + 304);
  v3 = 0LL;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 304));
  v5 = *(_QWORD *)(a1 + 296);
  if ( v5 && (PVOID)v5 != MmBadPointer )
  {
    v3 = v5 & -(__int64)(_InterlockedExchange64((volatile __int64 *)(v5 + 104), 0LL) != 0);
    *(_QWORD *)(a1 + 296) = MmBadPointer;
  }
  KeReleaseSpinLock(v1, v4);
  if ( v3 )
  {
    v6 = *(_DWORD **)(v3 + 24);
    *(_DWORD *)(v3 + 48) = -1073741667;
    *v6 = 0;
    *(_QWORD *)(v3 + 56) = 0LL;
    IofCompleteRequest((PIRP)v3, 0);
  }
}

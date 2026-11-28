/*
 * XREFs of NtfsCancelRepairRequest @ 0x1C00481A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NtfsCancelRepairRequest(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  KIRQL v4; // di
  unsigned int v5; // edx

  v2 = *(_QWORD *)(a2 + 56);
  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 5552));
  v5 = *(_DWORD *)(v2 + 16) & 0xFFFFFFFE;
  *(_DWORD *)(v2 + 20) = 1;
  *(_DWORD *)(v2 + 16) = v5 | 0x12;
  _InterlockedIncrement((_DWORD *)&xmmword_1C0086840 + 2);
  *(_QWORD *)(v2 + 48) = 0LL;
  KeSetEvent((PRKEVENT)(v2 + 24), 0, 0);
  KeSetEvent((PRKEVENT)(a1 + 5584), 0, 0);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 5552), v4);
}

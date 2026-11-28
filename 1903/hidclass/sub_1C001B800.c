/*
 * XREFs of sub_1C001B800 @ 0x1C001B800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1C001B800(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  KIRQL v4; // al

  v3 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 96LL) + 112LL)
     + 352LL * *(unsigned int *)(*(_QWORD *)(a1 + 64) + 44LL);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 304));
  *(_QWORD *)(v3 + 296) = MmBadPointer;
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 304), v4);
  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
  *(_DWORD *)(a2 + 48) = -1073741536;
  IofCompleteRequest((PIRP)a2, 0);
}

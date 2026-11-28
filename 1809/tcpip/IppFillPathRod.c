/*
 * XREFs of IppFillPathRod @ 0x1C00CB06C
 * Callers:
 *     Ipv4GetAllPathParameters @ 0x1C00CA720 (Ipv4GetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C00CAC80 (Ipv6GetAllPathParameters.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C0065BFC (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppFillPathRodUnderLock @ 0x1C00CB114 (IppFillPathRodUnderLock.c)
 */

void __fastcall IppFillPathRod(size_t Size, __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v3; // r15
  KIRQL v4; // al
  unsigned int LockArray_high; // ebx
  KIRQL v6; // r14

  v2 = Size;
  v3 = **(_QWORD **)(*(_QWORD *)a2 + 8LL);
  v4 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = v4;
  RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(v3 + 768), LockArray_high);
  IppFillPathRodUnderLock(v2);
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v3 + 776)) + 1LL) << 6) + v3 + 768));
  KeLowerIrql(v6);
}

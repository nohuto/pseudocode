/*
 * XREFs of IppSetAllRouteState @ 0x1C017E0F8
 * Callers:
 *     IpNlpSuspectPathReachability @ 0x1C00BFA30 (IpNlpSuspectPathReachability.c)
 *     IppRedirectPath @ 0x1C018B530 (IppRedirectPath.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C006EB9C (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppIsOffLinkRoute @ 0x1C0086228 (IppIsOffLinkRoute.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     IppUpdateRouteDgdState @ 0x1C017E6E0 (IppUpdateRouteDgdState.c)
 */

__int64 __fastcall IppSetAllRouteState(__int64 a1, __int64 a2, const void *a3, int a4)
{
  __int64 v4; // rax
  _QWORD *v5; // r14
  unsigned int LockArray_high; // r15d
  __int64 v9; // r13
  __int64 v10; // rsi
  int v11; // r8d
  int v12; // r9d
  _QWORD *v13; // rbx
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 48);
  v5 = (_QWORD *)(a1 + 8);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  v10 = *(_QWORD *)v4 + 192LL;
  RtlAcquireScalableReadLockAtDpcLevel((KSPIN_LOCK *)v10, LockArray_high);
  v13 = (_QWORD *)*v5;
  do
  {
    if ( !a3
      || IppIsOffLinkRoute((__int64)(v13 - 1))
      && !memcmp((const void *)(v13[17] + 136LL), a3, *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL)) )
    {
      LOBYTE(v12) = 1;
      LOBYTE(v11) = 1;
      IppUpdateRouteDgdState((_DWORD)v13 - 8, 0, v11, v12, a4);
    }
    v13 = (_QWORD *)*v13;
  }
  while ( v13 != v5 );
  result = LockArray_high;
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v10 + 8)) + 1LL) << 6) + v10));
  return result;
}

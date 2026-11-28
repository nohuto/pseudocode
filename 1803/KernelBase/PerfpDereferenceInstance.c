/*
 * XREFs of PerfpDereferenceInstance @ 0x180076AD4
 * Callers:
 *     PerfpCloseInstance @ 0x180076A6C (PerfpCloseInstance.c)
 *     PerfQueryInstance @ 0x1800DC100 (PerfQueryInstance.c)
 *     PerfpNextInstance @ 0x1800DC830 (PerfpNextInstance.c)
 *     PerfpAddQueryItemToStream @ 0x1800DCE20 (PerfpAddQueryItemToStream.c)
 *     PerfpEnumerateInstances @ 0x1800DD374 (PerfpEnumerateInstances.c)
 *     PerfpFindQueryItemInstance @ 0x1800DD64C (PerfpFindQueryItemInstance.c)
 *     PerfpValidateCounter @ 0x1800DDF0C (PerfpValidateCounter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PerfpDereferenceInstance(__int64 *a1)
{
  signed __int32 v1; // eax
  __int64 *v3; // rax
  __int64 **v4; // rcx
  signed __int32 v5; // ett

  v1 = *((_DWORD *)a1 + 12);
  while ( v1 > 1 )
  {
    v5 = v1;
    v1 = _InterlockedCompareExchange((volatile signed __int32 *)a1 + 12, v1 - 1, v1);
    if ( v5 == v1 )
      return;
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a1[2]);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 12, 0xFFFFFFFF) == 1 )
  {
    v3 = (__int64 *)*a1;
    if ( *(__int64 **)(*a1 + 8) != a1 || (v4 = (__int64 **)a1[1], *v4 != a1) )
      __fastfail(3u);
    *v4 = v3;
    v3[1] = (__int64)v4;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1[2]);
    (*(void (__fastcall **)(__int64 *, _QWORD))(*(_QWORD *)(a1[2] + 176) + 40LL))(
      a1,
      *(_QWORD *)(*(_QWORD *)(a1[2] + 176) + 48LL));
  }
  else
  {
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1[2]);
  }
}

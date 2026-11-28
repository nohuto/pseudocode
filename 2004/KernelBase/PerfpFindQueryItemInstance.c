/*
 * XREFs of PerfpFindQueryItemInstance @ 0x1800F7D1C
 * Callers:
 *     PerfpAddQueryItemToStream @ 0x1800F73B4 (PerfpAddQueryItemToStream.c)
 * Callees:
 *     PerfpDereferenceInstance @ 0x180089700 (PerfpDereferenceInstance.c)
 *     PerfpLookupInstance @ 0x1800F6C80 (PerfpLookupInstance.c)
 *     PerfpNextInstance @ 0x1800F6D3C (PerfpNextInstance.c)
 */

void *__fastcall PerfpFindQueryItemInstance(__int64 a1)
{
  __int64 *v1; // rdx
  _RTL_SRWLOCK *v3; // rax
  void *v4; // rbx
  _RTL_SRWLOCK *v6; // rcx
  volatile signed __int32 *Instance; // rax

  v1 = *(__int64 **)(a1 + 24);
  if ( v1 )
  {
    v3 = (_RTL_SRWLOCK *)PerfpLookupInstance(
                           *(PRTL_SRWLOCK *)(a1 + 16),
                           (__int64)v1,
                           *(_DWORD *)(a1 + 52),
                           *(_DWORD *)(a1 + 52) == -1);
    v4 = v3;
    if ( v3 )
    {
      RtlAcquireSRWLockShared(v3 + 3);
      if ( (*((_BYTE *)v4 + 32) & 1) == 0 )
        return v4;
      RtlReleaseSRWLockShared((PRTL_SRWLOCK)v4 + 3);
      PerfpDereferenceInstance((__int64 *)v4);
    }
  }
  else
  {
    v6 = *(_RTL_SRWLOCK **)(a1 + 16);
    while ( 1 )
    {
      Instance = PerfpNextInstance(v6, v1);
      v4 = (void *)Instance;
      if ( !Instance )
        break;
      RtlAcquireSRWLockShared((PRTL_SRWLOCK)Instance + 3);
      if ( (*((_BYTE *)v4 + 32) & 1) == 0 )
        return v4;
      RtlReleaseSRWLockShared((PRTL_SRWLOCK)v4 + 3);
      v6 = *(_RTL_SRWLOCK **)(a1 + 16);
      v1 = (__int64 *)v4;
    }
  }
  return 0LL;
}

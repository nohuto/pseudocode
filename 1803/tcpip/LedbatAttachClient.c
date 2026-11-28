/*
 * XREFs of LedbatAttachClient @ 0x1C0109E10
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall LedbatAttachClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  PVOID PoolWithTag; // rax
  PVOID v11; // rbx

  if ( LedbatClientContext )
    return 3221226169LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x706D6343u);
  LedbatClientContext = (__int64)PoolWithTag;
  v11 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x28uLL);
  *((_QWORD *)v11 + 1) = a5;
  *(_QWORD *)v11 = a4;
  *((_QWORD *)v11 + 4) = a1;
  *a6 = v11;
  *a7 = &LedbatProviderDispatch;
  if ( !*((_BYTE *)v11 + 20) )
    _InterlockedIncrement((volatile signed __int32 *)v11 + 4);
  return 0LL;
}

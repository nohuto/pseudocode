/*
 * XREFs of RssActivityAttachClient @ 0x1C01AFF40
 * Callers:
 *     <none>
 * Callees:
 *     RssUpdateAllPrimaryInterfaces @ 0x1C01B01B0 (RssUpdateAllPrimaryInterfaces.c)
 */

__int64 __fastcall RssActivityAttachClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  _QWORD *PoolWithTag; // rax
  _QWORD *v7; // rbx
  KIRQL v9; // al
  _QWORD *v10; // rcx

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x63737352u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225495LL;
  PoolWithTag[2] = a5;
  *a6 = PoolWithTag;
  v9 = KeAcquireSpinLockRaiseToDpc(&RssActivityClientListLock);
  v10 = (_QWORD *)qword_1C0201B58;
  if ( *(__int64 **)qword_1C0201B58 != &RssActivityClientList )
    __fastfail(3u);
  *v7 = &RssActivityClientList;
  v7[1] = v10;
  *v10 = v7;
  qword_1C0201B58 = (__int64)v7;
  KeReleaseSpinLock(&RssActivityClientListLock, v9);
  RssUpdateAllPrimaryInterfaces(v7);
  return 0LL;
}

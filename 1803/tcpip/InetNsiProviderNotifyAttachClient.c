/*
 * XREFs of InetNsiProviderNotifyAttachClient @ 0x1C01A6F30
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall InetNsiProviderNotifyAttachClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 v8; // rdi
  _QWORD *PoolWithTag; // rax
  _QWORD *v11; // rbx
  __int64 result; // rax

  v8 = a2 - 256;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x504E6E49u);
  v11 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x48uLL);
  v11[1] = a5;
  *v11 = a4;
  v11[3] = a1;
  v11[4] = v8;
  *a6 = v11;
  *a7 = *(_QWORD *)(v8 + 344);
  result = 0LL;
  *((_DWORD *)v11 + 10) = 1;
  *(_QWORD *)(v8 + 800) = v11;
  *(_DWORD *)(v8 + 808) = 2;
  return result;
}

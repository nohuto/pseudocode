/*
 * XREFs of FlIfpAllocateIsolationInterface @ 0x1C01AC950
 * Callers:
 *     FlIfpQueryIsolationInterfaceInfo @ 0x1C00E049C (FlIfpQueryIsolationInterfaceInfo.c)
 *     FlIfCreateIsolationInterface @ 0x1C01ABCF0 (FlIfCreateIsolationInterface.c)
 * Callees:
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

char *__fastcall FlIfpAllocateIsolationInterface(PVOID a1, __int128 *a2, unsigned int a3, __int64 a4)
{
  char *PoolWithTagPriority; // rax
  char *v9; // rsi
  __int128 v10; // xmm0
  PVOID *i; // rdi
  PVOID v12; // rax
  int v13; // eax
  __int64 *v14; // rax
  __int64 v15; // rcx

  ExAcquireResourceExclusiveLite(&Resource, 1u);
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x250uLL, 0x676E6C46u, LowPoolPriority);
  v9 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    memset(PoolWithTagPriority, 0, 0x250uLL);
    *((_QWORD *)v9 + 2) = a1;
    v10 = *a2;
    *((_DWORD *)v9 + 10) = a3;
    *((_QWORD *)v9 + 6) = a4;
    *(_OWORD *)(v9 + 24) = v10;
    for ( i = (PVOID *)qword_1C0202488; i != &qword_1C0202488; i = (PVOID *)*i )
    {
      v12 = i[2];
      if ( a1 < v12 )
        break;
      if ( a1 == v12 )
      {
        v13 = memcmp(a2, i + 3, 0x10uLL);
        if ( v13 < 0 || !v13 && a3 < *((_DWORD *)i + 10) )
          break;
      }
    }
    v14 = (__int64 *)i[1];
    v15 = *v14;
    if ( *(__int64 **)(*v14 + 8) != v14 )
      __fastfail(3u);
    *(_QWORD *)v9 = v15;
    *((_QWORD *)v9 + 1) = v14;
    *(_QWORD *)(v15 + 8) = v9;
    *v14 = (__int64)v9;
  }
  ExReleaseResourceLite(&Resource);
  return v9;
}

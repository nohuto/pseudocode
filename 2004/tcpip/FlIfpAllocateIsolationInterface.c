/*
 * XREFs of FlIfpAllocateIsolationInterface @ 0x1C01A3C70
 * Callers:
 *     FlIfCreateIsolationInterface @ 0x1C01A2F64 (FlIfCreateIsolationInterface.c)
 *     FlIfpQueryIsolationInterfaceInfo @ 0x1C01A3F48 (FlIfpQueryIsolationInterfaceInfo.c)
 * Callees:
 *     memcmp @ 0x1C009FE00 (memcmp.c)
 *     memset @ 0x1C00A0340 (memset.c)
 */

char *__fastcall FlIfpAllocateIsolationInterface(PVOID a1, __int128 *a2, unsigned int a3, __int64 a4)
{
  char *PoolWithTagPriority; // rax
  char *v9; // rsi
  __int128 v10; // xmm0
  PVOID *i; // rdi
  int v12; // eax
  __int64 *v13; // rax
  __int64 v14; // rcx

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
    for ( i = (PVOID *)qword_1C0202448; i != &qword_1C0202448; i = (PVOID *)*i )
    {
      if ( a1 < i[2] )
        break;
      if ( a1 == i[2] )
      {
        v12 = memcmp(a2, i + 3, 0x10uLL);
        if ( v12 < 0 || !v12 && a3 < *((_DWORD *)i + 10) )
          break;
      }
    }
    v13 = (__int64 *)i[1];
    v14 = *v13;
    if ( *(__int64 **)(*v13 + 8) != v13 )
      __fastfail(3u);
    *(_QWORD *)v9 = v14;
    *((_QWORD *)v9 + 1) = v13;
    *(_QWORD *)(v14 + 8) = v9;
    *v13 = (__int64)v9;
  }
  ExReleaseResourceLite(&Resource);
  return v9;
}

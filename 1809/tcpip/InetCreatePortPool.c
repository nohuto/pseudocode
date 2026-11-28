/*
 * XREFs of InetCreatePortPool @ 0x1C00CDF70
 * Callers:
 *     TcpCreateCompartment @ 0x1C00CDBD0 (TcpCreateCompartment.c)
 *     UdpCreateCompartment @ 0x1C00CDD60 (UdpCreateCompartment.c)
 * Callees:
 *     InetPortPoolInitializeInformationObjects @ 0x1C00CE190 (InetPortPoolInitializeInformationObjects.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

char *__fastcall InetCreatePortPool(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10,
        int a11,
        __int64 a12,
        int a13,
        int a14,
        __int64 a15)
{
  char *PoolWithTag; // rdi
  PKSPIN_LOCK *v20; // r14
  unsigned int v21; // esi
  KSPIN_LOCK *v22; // rax
  PKSPIN_LOCK v23; // rbx
  PVOID *v25; // rbx

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x2AF8uLL, 0x50506E49u);
  if ( PoolWithTag )
  {
    *((_DWORD *)PoolWithTag + 50) = a14;
    *((_QWORD *)PoolWithTag + 24) = 0LL;
    if ( ExInitializeResourceLite((PERESOURCE)PoolWithTag) >= 0 )
    {
      SystemPrng(PoolWithTag + 2274, 512LL);
      *((_WORD *)PoolWithTag + 1136) = 0;
      KeInitializeSpinLock((PKSPIN_LOCK)PoolWithTag + 349);
      *((_QWORD *)PoolWithTag + 16) = a4;
      *((_QWORD *)PoolWithTag + 27) = PoolWithTag + 2800;
      *((_DWORD *)PoolWithTag + 52) = 0x10000;
      *((_QWORD *)PoolWithTag + 17) = 0LL;
      *((_QWORD *)PoolWithTag + 14) = a2;
      *((_QWORD *)PoolWithTag + 15) = a3;
      *((_DWORD *)PoolWithTag + 51) = 0;
      *((_DWORD *)PoolWithTag + 26) = *(_DWORD *)(a1 + 16);
      RtlClearAllBits((PRTL_BITMAP)PoolWithTag + 13);
      RtlSetBit((PRTL_BITMAP)PoolWithTag + 13, 0);
      *((_QWORD *)PoolWithTag + 18) = 1073742016LL;
      v20 = (PKSPIN_LOCK *)(PoolWithTag + 224);
      v21 = 0;
      while ( 1 )
      {
        v22 = (KSPIN_LOCK *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x41506E49u);
        *v20 = v22;
        if ( !v22 )
          break;
        memset(v22, 0, 0x20uLL);
        v23 = *v20;
        KeInitializeSpinLock(*v20);
        ++v21;
        *((_DWORD *)v23 + 2) = 0;
        ++v20;
        if ( v21 >= 0x100 )
        {
          InetPortPoolInitializeInformationObjects((PERESOURCE)PoolWithTag, a7, a8, a9, a10, a11, a12, a13, a15);
          return PoolWithTag;
        }
      }
      if ( v21 )
      {
        v25 = (PVOID *)&PoolWithTag[8 * v21 + 224];
        do
        {
          ExFreePoolWithTag(*--v25, 0);
          --v21;
        }
        while ( v21 );
      }
      ExDeleteResourceLite((PERESOURCE)PoolWithTag);
    }
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  return 0LL;
}

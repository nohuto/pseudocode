/*
 * XREFs of InetCreatePortPool @ 0x1C01A5358
 * Callers:
 *     TcpCreateCompartment @ 0x1C00EDF20 (TcpCreateCompartment.c)
 *     UdpCreateCompartment @ 0x1C0114280 (UdpCreateCompartment.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     InetPortPoolInitializeInformationObjects @ 0x1C01A5C60 (InetPortPoolInitializeInformationObjects.c)
 */

char *__fastcall InetCreatePortPool(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        PEPROCESS a8,
        int a9,
        __int64 a10,
        __int64 a11,
        int a12,
        __int64 a13,
        int a14,
        int a15,
        __int64 a16)
{
  char *PoolWithTag; // rdi
  PKSPIN_LOCK *v21; // r14
  unsigned int v22; // esi
  KSPIN_LOCK *v23; // rax
  PKSPIN_LOCK v24; // rbx
  PVOID *v26; // rbx

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x2B00uLL, 0x50506E49u);
  if ( PoolWithTag )
  {
    *((_DWORD *)PoolWithTag + 52) = a15;
    *((_QWORD *)PoolWithTag + 25) = 0LL;
    if ( ExInitializeResourceLite((PERESOURCE)PoolWithTag) >= 0 )
    {
      SystemPrng(PoolWithTag + 2282, 512LL);
      *((_WORD *)PoolWithTag + 1140) = 0;
      KeInitializeSpinLock((PKSPIN_LOCK)PoolWithTag + 350);
      *((_QWORD *)PoolWithTag + 17) = a5;
      *((_QWORD *)PoolWithTag + 16) = a4;
      *((_QWORD *)PoolWithTag + 28) = PoolWithTag + 2808;
      *((_QWORD *)PoolWithTag + 18) = 0LL;
      *((_QWORD *)PoolWithTag + 14) = a2;
      *((_QWORD *)PoolWithTag + 15) = a3;
      *((_DWORD *)PoolWithTag + 53) = 0;
      *((_DWORD *)PoolWithTag + 54) = 0x10000;
      *((_DWORD *)PoolWithTag + 26) = *(_DWORD *)(a1 + 16);
      RtlClearAllBits((PRTL_BITMAP)(PoolWithTag + 216));
      RtlSetBit((PRTL_BITMAP)(PoolWithTag + 216), 0);
      *((_QWORD *)PoolWithTag + 19) = 1073742016LL;
      v21 = (PKSPIN_LOCK *)(PoolWithTag + 232);
      v22 = 0;
      while ( 1 )
      {
        v23 = (KSPIN_LOCK *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x41506E49u);
        *v21 = v23;
        if ( !v23 )
          break;
        memset(v23, 0, 0x20uLL);
        v24 = *v21;
        KeInitializeSpinLock(*v21);
        ++v22;
        *((_DWORD *)v24 + 2) = 0;
        ++v21;
        if ( v22 >= 0x100 )
        {
          InetPortPoolInitializeInformationObjects((PERESOURCE)PoolWithTag, a8, a9, a10, a11, a12, a13, a14, a16);
          return PoolWithTag;
        }
      }
      if ( v22 )
      {
        v26 = (PVOID *)&PoolWithTag[8 * v22 + 232];
        do
        {
          ExFreePoolWithTag(*--v26, 0);
          --v22;
        }
        while ( v22 );
      }
      ExDeleteResourceLite((PERESOURCE)PoolWithTag);
    }
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  return 0LL;
}

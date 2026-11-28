/*
 * XREFs of LfsAllocateLfcb @ 0x1C018CAA4
 * Callers:
 *     LfsRestartLogFile @ 0x1C018B388 (LfsRestartLogFile.c)
 * Callees:
 *     memset @ 0x1C0034080 (memset.c)
 *     LfsDeallocateLfcb @ 0x1C018D044 (LfsDeallocateLfcb.c)
 */

_DWORD *__fastcall LfsAllocateLfcb(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rsi
  _DWORD *PoolWithTag; // rbx
  unsigned int i; // edi
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  struct _ERESOURCE *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  signed __int64 v14[3]; // [rsp+30h] [rbp-18h] BYREF

  v3 = a3;
  v14[0] = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x268uLL, 0x5373664Cu);
  memset(PoolWithTag, 0, 0x268uLL);
  *PoolWithTag = 40372227;
  *((_QWORD *)PoolWithTag + 2) = PoolWithTag + 2;
  *((_QWORD *)PoolWithTag + 1) = PoolWithTag + 2;
  *((_QWORD *)PoolWithTag + 17) = PoolWithTag + 32;
  *((_QWORD *)PoolWithTag + 16) = PoolWithTag + 32;
  *((_QWORD *)PoolWithTag + 19) = PoolWithTag + 36;
  *((_QWORD *)PoolWithTag + 18) = PoolWithTag + 36;
  *((_QWORD *)PoolWithTag + 56) = PoolWithTag + 110;
  *((_QWORD *)PoolWithTag + 55) = PoolWithTag + 110;
  for ( i = 0; i < 5; ++i )
  {
    v7 = ExAllocatePoolWithTag(PagedPool, 0x70uLL, 0x2073664Cu);
    v14[1] = (signed __int64)v7;
    if ( v7 )
    {
      v8 = PoolWithTag + 110;
      v9 = *((_QWORD *)PoolWithTag + 55);
      if ( *(_DWORD **)(v9 + 8) != PoolWithTag + 110 )
        __fastfail(3u);
      *v7 = v9;
      v7[1] = v8;
      *(_QWORD *)(v9 + 8) = v7;
      *v8 = v7;
      ++PoolWithTag[108];
    }
  }
  v10 = (struct _ERESOURCE *)ExAllocatePoolWithTag((POOL_TYPE)528, 0xB8uLL, 0x5373664Cu);
  *((_QWORD *)PoolWithTag + 57) = v10;
  ExInitializeResourceLite(v10);
  *(_QWORD *)(*((_QWORD *)PoolWithTag + 57) + 104LL) = 0LL;
  *((_QWORD *)PoolWithTag + 60) = PoolWithTag + 118;
  *((_QWORD *)PoolWithTag + 59) = PoolWithTag + 118;
  *((_QWORD *)PoolWithTag + 42) = PoolWithTag + 82;
  *((_QWORD *)PoolWithTag + 41) = PoolWithTag + 82;
  PoolWithTag[137] = 1;
  *(_DWORD *)(*((_QWORD *)PoolWithTag + 57) + 112LL) = 0;
  *(_DWORD *)(*((_QWORD *)PoolWithTag + 57) + 176LL) = 0;
  *(_DWORD *)(*((_QWORD *)PoolWithTag + 57) + 180LL) = 0;
  v11 = *((_QWORD *)PoolWithTag + 57);
  *(_DWORD *)(v11 + 120) = 1;
  *(_QWORD *)(v11 + 128) = 0LL;
  *(_DWORD *)(v11 + 136) = 0;
  KeInitializeEvent((PRKEVENT)(v11 + 144), SynchronizationEvent, 0);
  *((_QWORD *)PoolWithTag + 4) = a2;
  PoolWithTag[150] = v3;
  if ( !*((_QWORD *)LfsFlushReserveStacks + v3) )
  {
    LOBYTE(v12) = 1;
    if ( (int)KeAllocateCalloutStackEx(0LL, v12, 0LL, v14, i) < 0 )
      ExRaiseStatus(-1073741670);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)LfsFlushReserveStacks + v3, v14[0], 0LL) )
      KeFreeCalloutStack(v14[0]);
  }
  return PoolWithTag;
}

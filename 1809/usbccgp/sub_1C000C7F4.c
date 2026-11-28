/*
 * XREFs of sub_1C000C7F4 @ 0x1C000C7F4
 * Callers:
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C0005C50 @ 0x1C0005C50 (sub_1C0005C50.c)
 * Callees:
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 *     sub_1C0013DD0 @ 0x1C0013DD0 (sub_1C0013DD0.c)
 */

void __fastcall sub_1C000C7F4(__int64 a1, __int64 a2, _IRP *a3, unsigned int a4)
{
  KSPIN_LOCK *v4; // rsi
  void *v9; // rbx
  KIRQL v10; // bp
  char *PoolWithTag; // rax
  char *v12; // rbx
  _QWORD *v13; // rax
  _QWORD *v14; // rdx
  LARGE_INTEGER Timeout; // [rsp+68h] [rbp+10h] BYREF

  Timeout.QuadPart = 0LL;
  v4 = (KSPIN_LOCK *)(a2 + 440);
  v9 = (void *)(a2 + 416);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 440));
  if ( KeWaitForSingleObject(v9, Executive, 0, 0, &Timeout) )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x43627355u);
    v12 = PoolWithTag;
    if ( PoolWithTag )
    {
      sub_1C000D000(PoolWithTag, 0LL, 32LL);
      *((_DWORD *)v12 + 2) = a4;
      *(_QWORD *)v12 = a3;
      v13 = v12 + 16;
      v14 = *(_QWORD **)(a2 + 456);
      if ( *v14 != a2 + 448 )
        __fastfail(3u);
      *v13 = a2 + 448;
      *((_QWORD *)v12 + 3) = v14;
      *v14 = v13;
      *(_QWORD *)(a2 + 456) = v13;
    }
    else
    {
      PoStartNextPowerIrp(a3);
      *((_DWORD *)a3 + 12) = 0;
      KeReleaseSpinLock(v4, v10);
      IofCompleteRequest(a3, 0);
      v10 = KeAcquireSpinLockRaiseToDpc(v4);
      sub_1C00031C0(a1, (__int64)a3);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a3, 0x20u);
    }
    KeReleaseSpinLock(v4, v10);
  }
  else
  {
    KeReleaseSpinLock(v4, v10);
    sub_1C0013DD0(a1, a2, a3, a4);
    KeSetEvent((PRKEVENT)(a2 + 416), 0, 0);
  }
}

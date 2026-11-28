/*
 * XREFs of DeferredRoutine @ 0x1C0019240
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000AEB0 @ 0x1C000AEB0 (sub_1C000AEB0.c)
 *     sub_1C0019440 @ 0x1C0019440 (sub_1C0019440.c)
 */

void __fastcall DeferredRoutine(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  char *v5; // rax
  char *v6; // rbp
  KSPIN_LOCK *v7; // rsi
  char v8; // r15
  KIRQL v9; // al
  char *v10; // rbx
  __int64 v11; // rdx

  if ( *((_DWORD *)DeferredContext + 1) == 3 )
  {
    v5 = sub_1C000AEB0(DeferredContext[8] + 32LL, *((unsigned int *)DeferredContext + 2));
    v6 = v5;
    if ( v5 )
    {
      v7 = (KSPIN_LOCK *)(v5 + 208);
      v8 = 0;
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5 + 26);
      v10 = (char *)*((_QWORD *)v6 + 24);
      KeReleaseSpinLock(v7, v9);
      if ( v10 == v6 + 192 )
      {
        v6[228] = 1;
      }
      else
      {
        LOBYTE(v11) = 1;
        v8 = sub_1C0019440(DeferredContext, v11);
      }
      if ( !v8 )
        KeSetTimer(
          (PKTIMER)v6 + 1,
          (LARGE_INTEGER)((unsigned int)(-10000 * *((_DWORD *)v6 + 15)) | 0xFFFFFFFF00000000uLL),
          (PKDPC)v6 + 2);
    }
  }
}

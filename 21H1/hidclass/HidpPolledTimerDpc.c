/*
 * XREFs of HidpPolledTimerDpc @ 0x1C001AC80
 * Callers:
 *     <none>
 * Callees:
 *     GetHidclassCollection @ 0x1C000B000 (GetHidclassCollection.c)
 *     ReadPolledDevice @ 0x1C001AE94 (ReadPolledDevice.c)
 */

void __fastcall HidpPolledTimerDpc(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  char *HidclassCollection; // rax
  char *v6; // rbp
  KSPIN_LOCK *v7; // rsi
  char PolledDevice; // r15
  KIRQL v9; // al
  char *v10; // rbx
  __int64 v11; // rdx

  if ( *((_DWORD *)DeferredContext + 1) == 3 )
  {
    HidclassCollection = GetHidclassCollection(DeferredContext[8] + 32LL, *((unsigned int *)DeferredContext + 2));
    v6 = HidclassCollection;
    if ( HidclassCollection )
    {
      v7 = (KSPIN_LOCK *)(HidclassCollection + 208);
      PolledDevice = 0;
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)HidclassCollection + 26);
      v10 = (char *)*((_QWORD *)v6 + 24);
      KeReleaseSpinLock(v7, v9);
      if ( v10 == v6 + 192 )
      {
        v6[228] = 1;
      }
      else
      {
        LOBYTE(v11) = 1;
        PolledDevice = ReadPolledDevice(DeferredContext, v11);
      }
      if ( !PolledDevice )
        KeSetTimer(
          (PKTIMER)v6 + 1,
          (LARGE_INTEGER)((unsigned int)(-10000 * *((_DWORD *)v6 + 15)) | 0xFFFFFFFF00000000uLL),
          (PKDPC)v6 + 2);
    }
  }
}

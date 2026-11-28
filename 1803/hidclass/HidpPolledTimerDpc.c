/*
 * XREFs of HidpPolledTimerDpc @ 0x1C0010A60
 * Callers:
 *     <none>
 * Callees:
 *     GetHidclassCollection @ 0x1C000BA6C (GetHidclassCollection.c)
 *     ReadPolledDevice @ 0x1C0010C28 (ReadPolledDevice.c)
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
  __int64 v12; // r8

  if ( *((_DWORD *)DeferredContext + 1) == 3 )
  {
    HidclassCollection = GetHidclassCollection(DeferredContext[8] + 32LL, *((unsigned int *)DeferredContext + 2));
    v6 = HidclassCollection;
    if ( HidclassCollection )
    {
      v7 = (KSPIN_LOCK *)(HidclassCollection + 192);
      PolledDevice = 0;
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)HidclassCollection + 24);
      v10 = (char *)*((_QWORD *)v6 + 22);
      KeReleaseSpinLock(v7, v9);
      if ( v10 == v6 + 176 )
      {
        v6[212] = 1;
      }
      else
      {
        LOBYTE(v11) = 1;
        PolledDevice = ReadPolledDevice(DeferredContext, v11, v12);
      }
      if ( !PolledDevice )
        KeSetTimer(
          (PKTIMER)(v6 + 48),
          (LARGE_INTEGER)((unsigned int)(-10000 * *((_DWORD *)v6 + 10)) | 0xFFFFFFFF00000000uLL),
          (PKDPC)(v6 + 112));
    }
  }
}

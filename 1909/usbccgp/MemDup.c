/*
 * XREFs of MemDup @ 0x1C00070A0
 * Callers:
 *     CompletionPdoSelectInterface @ 0x1C0011470 (CompletionPdoSelectInterface.c)
 *     SendSelectInterfaceUrb @ 0x1C0011FE0 (SendSelectInterfaceUrb.c)
 *     QueryFunctionPdoID @ 0x1C0022320 (QueryFunctionPdoID.c)
 * Callees:
 *     memmove @ 0x1C000F080 (memmove.c)
 *     memset @ 0x1C000F3C0 (memset.c)
 *     WPP_RECORDER_SF_D @ 0x1C00104FC (WPP_RECORDER_SF_D_ea_1C00104FC.c)
 */

void *__fastcall MemDup(void *Src, size_t Size)
{
  unsigned int v2; // esi
  PVOID PoolWithTag; // rax
  int v5; // edx
  void *v6; // rbx

  v2 = Size;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, (unsigned int)Size, 0x43627355u);
  v6 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v2);
    memmove(v6, Src, v2);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_D(
      WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
      v5,
      8,
      50,
      (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids,
      v2);
  }
  return v6;
}

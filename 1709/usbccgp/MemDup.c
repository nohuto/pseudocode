/*
 * XREFs of MemDup @ 0x1C0009680
 * Callers:
 *     CompletionPdoSelectInterface @ 0x1C000F7C0 (CompletionPdoSelectInterface.c)
 *     SendSelectInterfaceUrb @ 0x1C00102C0 (SendSelectInterfaceUrb.c)
 *     QueryFunctionPdoID @ 0x1C0023870 (QueryFunctionPdoID.c)
 * Callees:
 *     memmove @ 0x1C000C200 (memmove.c)
 *     memset @ 0x1C000C540 (memset.c)
 *     WPP_RECORDER_SF_D @ 0x1C000E984 (WPP_RECORDER_SF_D_ea_1C000E984.c)
 */

void *__fastcall MemDup(void *Src, size_t Size)
{
  unsigned int v2; // ebp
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
  else
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_D(
      WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
      v5,
      8,
      50,
      (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids,
      v2);
  }
  return v6;
}

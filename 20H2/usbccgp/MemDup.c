/*
 * XREFs of MemDup @ 0x1C0007140
 * Callers:
 *     CompletionPdoSelectInterface @ 0x1C0011F40 (CompletionPdoSelectInterface.c)
 *     SendSelectInterfaceUrb @ 0x1C0012AAC (SendSelectInterfaceUrb.c)
 *     QueryFunctionPdoID @ 0x1C00235D0 (QueryFunctionPdoID.c)
 * Callees:
 *     memmove @ 0x1C000FC00 (memmove.c)
 *     WPP_RECORDER_SF_D @ 0x1C0010FBC (WPP_RECORDER_SF_D_ea_1C0010FBC.c)
 */

void *__fastcall MemDup(void *Src, size_t Size)
{
  unsigned int v2; // esi
  void *Pool2; // rax
  int v5; // edx
  void *v6; // rbx

  v2 = Size;
  Pool2 = (void *)ExAllocatePool2(64LL, (unsigned int)Size, 1130525525LL);
  v6 = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, Src, v2);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_D(
      WPP_MAIN_CB.Dpc.DeferredRoutine,
      v5,
      8,
      50,
      (__int64)&WPP_00074597fece3135d7e44c37c7b1181f_Traceguids,
      v2);
  }
  return v6;
}

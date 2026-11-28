/*
 * XREFs of GetConfigValue @ 0x1C00103C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006760 (WPP_RECORDER_SF_d.c)
 *     memmove @ 0x1C000F080 (memmove.c)
 *     memset @ 0x1C000F3C0 (memset.c)
 */

__int64 __fastcall GetConfigValue(__int64 a1, int a2, const void *a3, unsigned int a4, __int64 a5, _QWORD *a6)
{
  unsigned int v6; // ebx
  PVOID PoolWithTag; // rax
  void *v11; // rdi
  char v12; // [rsp+28h] [rbp-10h]

  v6 = 0;
  if ( a2 != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = a2;
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_d(
        WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
        a2,
        8,
        10,
        (__int64)&WPP_26596b83bb863430b889f3f3e9e82d28_Traceguids,
        v12);
    }
    return (unsigned int)-1073741811;
  }
  if ( !a4 )
    return (unsigned int)-1073741811;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, a4, 0x43627355u);
  v11 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, a4);
    memset(v11, 0, a4);
    memmove(v11, a3, a4);
    *a6 = v11;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v6;
}

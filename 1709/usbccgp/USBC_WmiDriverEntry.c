/*
 * XREFs of USBC_WmiDriverEntry @ 0x1C0024E6C
 * Callers:
 *     DriverEntry @ 0x1C002B078 (DriverEntry.c)
 * Callees:
 *     memmove @ 0x1C000C200 (memmove.c)
 *     memset @ 0x1C000C540 (memset.c)
 */

__int64 __fastcall USBC_WmiDriverEntry(__int64 a1, const void **a2)
{
  PVOID PoolWithTag; // rax
  __int64 result; // rax

  word_1C0019122 = *(_WORD *)a2 + 2;
  wmiRegistryPath = *(_WORD *)a2;
  PoolWithTag = ExAllocatePoolWithTag(
                  (POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine,
                  (unsigned __int16)word_1C0019122,
                  0x43627355u);
  P = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, (unsigned __int16)word_1C0019122);
  if ( !P )
    return 3221225626LL;
  memmove(P, a2[1], *(unsigned __int16 *)a2);
  result = 0LL;
  LOBYTE(WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink) = 1;
  return result;
}

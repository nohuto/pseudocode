/*
 * XREFs of InetNlNotifyDetachProvider @ 0x1C01BCD60
 * Callers:
 *     <none>
 * Callees:
 *     _InetDeleteAf @ 0x1C01BB510 (_InetDeleteAf.c)
 */

__int64 __fastcall InetNlNotifyDetachProvider(__int64 a1)
{
  InetDeleteAf(a1);
  return 259LL;
}

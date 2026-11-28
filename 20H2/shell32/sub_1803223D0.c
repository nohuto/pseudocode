/*
 * XREFs of sub_1803223D0 @ 0x1803223D0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotifyDeregister @ 0x1800480D0 (SHChangeNotifyDeregister.c)
 */

__int64 __fastcall sub_1803223D0(ULONG *a1)
{
  SHChangeNotifyDeregister(*a1);
  return 1LL;
}

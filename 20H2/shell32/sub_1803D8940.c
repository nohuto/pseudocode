/*
 * XREFs of sub_1803D8940 @ 0x1803D8940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803D8940(LPVOID a1)
{
  CancelSynchronousIo(a1);
  CloseHandle(a1);
  return 0LL;
}

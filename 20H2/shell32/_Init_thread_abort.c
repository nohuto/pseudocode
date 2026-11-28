/*
 * XREFs of _Init_thread_abort @ 0x180112100
 * Callers:
 *     sub_1801229B9 @ 0x1801229B9 (sub_1801229B9.c)
 *     sub_1801238ED @ 0x1801238ED (sub_1801238ED.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&stru_1806D6278);
  *a1 = 0;
  LeaveCriticalSection(&stru_1806D6278);
  return Init_thread_notify();
}

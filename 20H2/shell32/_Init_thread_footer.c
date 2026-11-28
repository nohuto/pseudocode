/*
 * XREFs of _Init_thread_footer @ 0x180112138
 * Callers:
 *     sub_180038600 @ 0x180038600 (sub_180038600.c)
 *     sub_18007B25C @ 0x18007B25C (sub_18007B25C.c)
 *     sub_1800A8714 @ 0x1800A8714 (sub_1800A8714.c)
 *     sub_180122784 @ 0x180122784 (sub_180122784.c)
 *     sub_180123728 @ 0x180123728 (sub_180123728.c)
 *     sub_1802725C8 @ 0x1802725C8 (sub_1802725C8.c)
 *     sub_180326348 @ 0x180326348 (sub_180326348.c)
 *     sub_1803A7C9C @ 0x1803A7C9C (sub_1803A7C9C.c)
 *     sub_1803DD200 @ 0x1803DD200 (sub_1803DD200.c)
 *     sub_1803F3D18 @ 0x1803F3D18 (sub_1803F3D18.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_footer(_DWORD *a1)
{
  __int64 v2; // rdx

  EnterCriticalSection(&stru_1806D6278);
  v2 = (unsigned int)TlsIndex;
  *a1 = ++dword_1806D5470;
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 4LL) = dword_1806D5470;
  LeaveCriticalSection(&stru_1806D6278);
  return Init_thread_notify();
}

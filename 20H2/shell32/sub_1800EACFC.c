/*
 * XREFs of sub_1800EACFC @ 0x1800EACFC
 * Callers:
 *     sub_1800EABC0 @ 0x1800EABC0 (sub_1800EABC0.c)
 * Callees:
 *     sub_1800EAE18 @ 0x1800EAE18 (sub_1800EAE18.c)
 */

__int64 __fastcall sub_1800EACFC(__int64 a1, __int64 a2)
{
  HANDLE CurrentThread; // rsi
  int ThreadPriority; // ebp
  void *v6; // rcx
  void *v7; // rcx

  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 48);
  CurrentThread = GetCurrentThread();
  ThreadPriority = GetThreadPriority(CurrentThread);
  SetThreadPriority(CurrentThread, -1);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 32);
  v6 = *(void **)(a2 + 56);
  if ( v6 )
    WaitForSingleObject(v6, 0xFFFFFFFF);
  if ( WaitForSingleObject(*(HANDLE *)(a1 + 32), 0) )
    sub_1800EAE18(a1, *(_QWORD *)(a2 + 16), *(_QWORD *)(a2 + 8), *(unsigned int *)(a2 + 40), *(_DWORD *)(a2 + 64));
  v7 = *(void **)(a2 + 56);
  if ( v7 )
  {
    ReleaseMutex(v7);
    CloseHandle(*(HANDLE *)(a2 + 56));
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  SetThreadPriority(CurrentThread, ThreadPriority);
  CloseHandle(CurrentThread);
  return 0LL;
}

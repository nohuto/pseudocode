/*
 * XREFs of sub_1803D2990 @ 0x1803D2990
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803D2990(__int64 a1)
{
  LARGE_INTEGER PerformanceCount; // [rsp+20h] [rbp-18h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  if ( ++*(_DWORD *)(a1 + 8888) == 1 )
  {
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    *(LARGE_INTEGER *)(a1 + 8896) = PerformanceCount;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  return 0LL;
}

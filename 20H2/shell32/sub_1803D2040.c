/*
 * XREFs of sub_1803D2040 @ 0x1803D2040
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803D2040(__int64 a1, unsigned __int64 *a2)
{
  LARGE_INTEGER v4; // rdi
  LONGLONG v5; // rdi
  LARGE_INTEGER PerformanceCount; // [rsp+20h] [rbp-28h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  if ( *(_DWORD *)(a1 + 8888) )
  {
    v4 = *(LARGE_INTEGER *)(a1 + 8896);
  }
  else
  {
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    v4 = PerformanceCount;
  }
  v5 = v4.QuadPart - *(_QWORD *)(a1 + 8952);
  PerformanceCount.QuadPart = 0LL;
  QueryPerformanceFrequency(&PerformanceCount);
  *a2 = (v5 + (PerformanceCount.QuadPart + 999) / 1000 - 1)
      / (unsigned __int64)((PerformanceCount.QuadPart + 999) / 1000);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  return 0LL;
}

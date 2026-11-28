/*
 * XREFs of sub_1803D1F60 @ 0x1803D1F60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803D1F60(__int64 a1, unsigned __int64 *a2)
{
  LONGLONG v4; // rdi
  LARGE_INTEGER PerformanceCount; // [rsp+20h] [rbp-38h] BYREF
  LARGE_INTEGER Frequency; // [rsp+28h] [rbp-30h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  PerformanceCount.QuadPart = 0LL;
  QueryPerformanceCounter(&PerformanceCount);
  v4 = PerformanceCount.QuadPart - *(_QWORD *)(a1 + 8952);
  Frequency.QuadPart = 0LL;
  QueryPerformanceFrequency(&Frequency);
  *a2 = ((Frequency.QuadPart + 999) / 1000 + v4 - 1) / (unsigned __int64)((Frequency.QuadPart + 999) / 1000);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  return 0LL;
}

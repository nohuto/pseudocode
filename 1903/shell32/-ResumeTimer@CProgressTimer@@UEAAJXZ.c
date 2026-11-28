/*
 * XREFs of ?ResumeTimer@CProgressTimer@@UEAAJXZ @ 0x18039E300
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CProgressTimer::ResumeTimer(CProgressTimer *this)
{
  LONGLONG v3; // rax
  LARGE_INTEGER PerformanceCount; // [rsp+20h] [rbp-18h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( (*((_DWORD *)this + 2222))-- == 1 )
  {
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    v3 = PerformanceCount.QuadPart - *((_QWORD *)this + 1112);
    *((_QWORD *)this + 1113) += v3;
    *((_QWORD *)this + 1119) += v3;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return 0LL;
}

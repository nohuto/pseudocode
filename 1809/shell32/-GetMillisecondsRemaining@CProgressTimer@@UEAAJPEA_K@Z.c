/*
 * XREFs of ?GetMillisecondsRemaining@CProgressTimer@@UEAAJPEA_K@Z @ 0x18039F160
 * Callers:
 *     ?GetTimeRemaining@CProgressTimer@@UEAAJPEAGIPEA_K@Z @ 0x18039F3F0 (-GetTimeRemaining@CProgressTimer@@UEAAJPEAGIPEA_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_ComputeResults@CProgressTimer@@AEAAHPEAUPROGRESS_RESULTS@1@@Z @ 0x1803A16F8 (-_ComputeResults@CProgressTimer@@AEAAHPEAUPROGRESS_RESULTS@1@@Z.c)
 */

__int64 __fastcall CProgressTimer::GetMillisecondsRemaining(CProgressTimer *this, unsigned __int64 *a2)
{
  unsigned int v4; // edi
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rbx
  _BYTE v10[16]; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v11; // [rsp+30h] [rbp-48h]
  LARGE_INTEGER Frequency; // [rsp+38h] [rbp-40h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v4 = 0;
  if ( (unsigned int)CProgressTimer::_ComputeResults(this, (struct CProgressTimer::PROGRESS_RESULTS *)v10)
    && (v5 = *((_QWORD *)this + 1115), v6 = *((_QWORD *)this + 1116), v5 <= v6) )
  {
    Frequency.QuadPart = 0LL;
    QueryPerformanceFrequency(&Frequency);
    v7 = ((Frequency.QuadPart + 999) / 1000 + v11 * (v6 - v5) - 1) / ((Frequency.QuadPart + 999) / 1000);
    if ( !*((_QWORD *)this + 1123) )
    {
      v8 = -1LL;
      if ( is_mul_ok(*((_QWORD *)this + 1116), v11) )
        v8 = *((_QWORD *)this + 1116) * v11;
      Frequency.QuadPart = 0LL;
      QueryPerformanceFrequency(&Frequency);
      *((_QWORD *)this + 1123) = ((Frequency.QuadPart + 999) / 1000 + v8 - 1) / ((Frequency.QuadPart + 999) / 1000);
    }
  }
  else
  {
    v7 = 0LL;
    v4 = -2147467259;
  }
  *a2 = v7;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return v4;
}

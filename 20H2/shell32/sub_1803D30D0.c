/*
 * XREFs of sub_1803D30D0 @ 0x1803D30D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803D38A8 @ 0x1803D38A8 (sub_1803D38A8.c)
 */

__int64 __fastcall sub_1803D30D0(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned int v6; // esi
  LARGE_INTEGER v7; // rbp
  unsigned __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // r15
  LONGLONG v11; // rbx
  __int64 v12; // r8
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rdx
  LARGE_INTEGER PerformanceCount; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v20; // [rsp+38h] [rbp-40h] BYREF

  v6 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  if ( *(_DWORD *)(a1 + 8888) )
  {
    v7 = *(LARGE_INTEGER *)(a1 + 8896);
  }
  else
  {
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    v7 = PerformanceCount;
  }
  v8 = *(_QWORD *)(a1 + 8920);
  v9 = *(_QWORD *)(a1 + 8968);
  v10 = *(_QWORD *)(a1 + 8960);
  *(_QWORD *)(a1 + 8928) = a3;
  v11 = v7.QuadPart - *(_QWORD *)(a1 + 8976);
  v20 = v8;
  PerformanceCount.QuadPart = 0LL;
  *(_QWORD *)(a1 + 8920) = a2;
  *(LARGE_INTEGER *)(a1 + 8912) = v7;
  *(_QWORD *)(a1 + 8968) = a2;
  *(LARGE_INTEGER *)(a1 + 8960) = v7;
  QueryPerformanceFrequency(&PerformanceCount);
  v13 = (PerformanceCount.QuadPart + 999) / 1000;
  if ( (v11 + v13 - 1) / v13 <= 0x64 )
  {
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(v13, &stru_180621CD0, v12, 1u, (PEVENT_DATA_DESCRIPTOR)&v20);
  }
  else
  {
    if ( v20 < a2 )
    {
      v14 = *(_QWORD *)(a1 + 8904);
      v15 = *(_QWORD *)(a1 + 8936);
      v16 = *(_QWORD *)(a1 + 8944);
      if ( v14 )
      {
        v10 = *(_QWORD *)(a1 + 8912);
        v9 = *(_QWORD *)(a1 + 8920);
        v17 = v10 - v15 - v14;
      }
      else
      {
        v17 = v10 - v15;
      }
      *(_QWORD *)(a1 + 8936) = v10;
      *(_QWORD *)(a1 + 8944) = v9;
      sub_1803D38A8(a1, v17, v9 - v16);
      v6 = 0;
    }
    *(_QWORD *)(a1 + 8904) = 0LL;
    *(LARGE_INTEGER *)(a1 + 8976) = v7;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  return v6;
}

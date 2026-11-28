/*
 * XREFs of sub_180519820 @ 0x180519820
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006319C @ 0x18006319C (sub_18006319C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180519820(__int64 a1, DWORD *a2, __int64 a3)
{
  unsigned int v5; // esi
  unsigned __int64 v6; // rdx
  DWORD v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-38h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_18006319C(a1, &stru_1806218B0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)&SystemTimeAsFileTime);
  v5 = -2147467259;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  if ( *(_DWORD *)(a1 + 24) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v6 = SystemTimeAsFileTime.dwLowDateTime
       + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
       - ((unsigned __int64)*(unsigned int *)(a1 + 20) << 32)
       - *(unsigned int *)(a1 + 16);
    v7 = -1;
    if ( v6 <= 0xFFFFFFFF )
      v7 = SystemTimeAsFileTime.dwLowDateTime - *(_DWORD *)(a1 + 16);
    *a2 = v7;
    v5 = v6 > 0xFFFFFFFF ? 0x80070216 : 0;
    *(_DWORD *)(a1 + 24) = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  if ( (qword_1806DA480 & 1) != 0 )
    sub_18006319C(v8, &stru_180620D30, v9, 1u, (PEVENT_DATA_DESCRIPTOR)&SystemTimeAsFileTime);
  return v5;
}

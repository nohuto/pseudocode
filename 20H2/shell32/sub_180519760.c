/*
 * XREFs of sub_180519760 @ 0x180519760
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006319C @ 0x18006319C (sub_18006319C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180519760(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_18006319C(a1, &stru_180620BF0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  *(_DWORD *)(a1 + 24) = 1;
  GetSystemTimeAsFileTime((LPFILETIME)(a1 + 16));
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  if ( (qword_1806DA480 & 1) != 0 )
    sub_18006319C(v4, &stru_180621C80, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}

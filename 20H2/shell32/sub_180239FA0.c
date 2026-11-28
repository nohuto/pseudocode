/*
 * XREFs of sub_180239FA0 @ 0x180239FA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006D170 @ 0x18006D170 (sub_18006D170.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180237974 @ 0x180237974 (sub_180237974.c)
 *     sub_180239368 @ 0x180239368 (sub_180239368.c)
 */

__int64 __fastcall sub_180239FA0(__int64 lpMem, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(lpMem, &stru_1806214D0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  if ( (unsigned int)sub_180239368(lpMem) )
  {
    sub_180237974((int *)lpMem);
    ReleaseMutex(*(HANDLE *)(lpMem + 24));
  }
  sub_18006D170((volatile signed __int32 *)lpMem);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_180622130, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}

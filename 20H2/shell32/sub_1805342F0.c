/*
 * XREFs of sub_1805342F0 @ 0x1805342F0
 * Callers:
 *     sub_180533FD8 @ 0x180533FD8 (sub_180533FD8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1805342F0(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 92) == -1 )
    return 2147549183LL;
  else
    return IUnknown_Exec(*(_QWORD *)(a1 + 8), &qword_180601D90, 3LL);
}

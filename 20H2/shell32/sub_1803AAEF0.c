/*
 * XREFs of sub_1803AAEF0 @ 0x1803AAEF0
 * Callers:
 *     sub_1803AAA90 @ 0x1803AAA90 (sub_1803AAA90.c)
 * Callees:
 *     sub_1800FE510 @ 0x1800FE510 (sub_1800FE510.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803AB418 @ 0x1803AB418 (sub_1803AB418.c)
 */

__int64 __fastcall sub_1803AAEF0(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, _QWORD *a6)
{
  int v7; // ebx
  int *v8; // rcx
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  __int128 v12; // [rsp+38h] [rbp-30h]

  v7 = a1;
  *a6 = 0LL;
  if ( a3 || a5 )
    return 2147942487LL;
  v8 = *(int **)(a1 + 32);
  v11 = a2;
  v12 = 0LL;
  v9 = sub_1800FE510(v8, (__int64)&v11, 0, (unsigned int (__fastcall *)(__int64, _QWORD, __int64))sub_1803AB660, 0LL, 0);
  if ( v9 == -1 )
    return 2147680258LL;
  else
    return sub_1803AB418(v7, v9, a4, (unsigned int)&stru_1805F6110, (__int64)a6);
}

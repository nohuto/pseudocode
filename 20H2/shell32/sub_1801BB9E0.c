/*
 * XREFs of sub_1801BB9E0 @ 0x1801BB9E0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x18012D8BF (_CxxThrowException.c)
 *     sub_1801BB5EC @ 0x1801BB5EC (sub_1801BB5EC.c)
 */

void __fastcall __noreturn sub_1801BB9E0(__int64 a1)
{
  __int64 (__fastcall **pExceptionObject)(LPVOID); // [rsp+20h] [rbp-D8h] BYREF
  __int128 v2; // [rsp+28h] [rbp-D0h]
  _BYTE v3[144]; // [rsp+38h] [rbp-C0h] BYREF
  __int128 v4; // [rsp+C8h] [rbp-30h]
  __int128 v5; // [rsp+D8h] [rbp-20h]

  pExceptionObject = &off_1805B1848;
  v2 = 0LL;
  v4 = 0LL;
  sub_1801BB5EC((__int64)v3, a1);
  v5 = 0LL;
  throw (wil::ResultException *)&pExceptionObject;
}

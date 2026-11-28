/*
 * XREFs of sub_14007A9F0 @ 0x14007A9F0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x14003944C (_CxxThrowException.c)
 *     sub_140060DE8 @ 0x140060DE8 (sub_140060DE8.c)
 */

void __fastcall __noreturn sub_14007A9F0(__int64 a1)
{
  _QWORD pExceptionObject[3]; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v3[144]; // [rsp+38h] [rbp-C0h] BYREF
  __int128 v4; // [rsp+C8h] [rbp-30h]
  __int128 v5; // [rsp+D8h] [rbp-20h]

  exception::exception((exception *)pExceptionObject);
  pExceptionObject[0] = &off_140085600;
  v4 = 0LL;
  sub_140060DE8((__int64)v3, a1);
  v5 = 0LL;
  throw (wil::ResultException *)pExceptionObject;
}

/*
 * XREFs of sub_1803DD8C0 @ 0x1803DD8C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803DAA38 @ 0x1803DAA38 (sub_1803DAA38.c)
 */

__int64 __fastcall sub_1803DD8C0(__int64 a1, HSTRING a2, __int64 a3, __int64 a4, int a5, _QWORD *a6)
{
  _QWORD *v6; // rbx
  PCWSTR StringRawBuffer; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h] BYREF

  v6 = a6;
  v10 = a3;
  v9 = a4;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  return sub_1803DAA38(v6, &StringRawBuffer, &v10, &a5, &v9);
}

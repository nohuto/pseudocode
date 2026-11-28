/*
 * XREFs of sub_18000CC24 @ 0x18000CC24
 * Callers:
 *     sub_18000C1F0 @ 0x18000C1F0 (sub_18000C1F0.c)
 *     sub_1802B2268 @ 0x1802B2268 (sub_1802B2268.c)
 *     sub_18030D96C @ 0x18030D96C (sub_18030D96C.c)
 *     sub_18045A8AC @ 0x18045A8AC (sub_18045A8AC.c)
 *     sub_18050C0B0 @ 0x18050C0B0 (sub_18050C0B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000CC24(__int64 a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v3 = GdipCreateFromHDC(a2, &v6);
  v4 = v6;
  *(_DWORD *)(a1 + 8) = v3;
  result = a1;
  *(_QWORD *)a1 = v4;
  return result;
}

/*
 * XREFs of sub_1802B1204 @ 0x1802B1204
 * Callers:
 *     sub_1802B2268 @ 0x1802B2268 (sub_1802B2268.c)
 *     sub_18045A56C @ 0x18045A56C (sub_18045A56C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802B1204(__int64 a1, unsigned int *a2)
{
  int v3; // eax
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  *(_DWORD *)(a1 + 16) = 6;
  *(_QWORD *)a1 = &off_1805B7798;
  v3 = GdipCreateSolidFill(*a2, &v6);
  v4 = v6;
  *(_DWORD *)(a1 + 16) = v3;
  result = a1;
  *(_QWORD *)(a1 + 8) = v4;
  return result;
}

/*
 * XREFs of sub_1805480B8 @ 0x1805480B8
 * Callers:
 *     sub_18054A650 @ 0x18054A650 (sub_18054A650.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18054816C @ 0x18054816C (sub_18054816C.c)
 */

__int64 __fastcall sub_1805480B8(__int64 a1, HDC a2, __int64 a3, int a4)
{
  __int64 v8; // rcx
  char v10; // [rsp+20h] [rbp-48h]
  _DWORD v11[2]; // [rsp+40h] [rbp-28h] BYREF

  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 280LL);
  v11[0] = *(_DWORD *)(v8 + 12);
  v11[1] = *(_DWORD *)(v8 + 8);
  v10 = (GetLayout(a2) & 1) != 0 ? 51 : 56;
  return sub_18054816C(a1, a2, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 280LL) + 48LL), a3, v10, a4, v11);
}

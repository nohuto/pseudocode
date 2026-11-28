/*
 * XREFs of sub_18020FEF0 @ 0x18020FEF0
 * Callers:
 *     sub_18020FFAC @ 0x18020FFAC (sub_18020FFAC.c)
 *     sub_180211234 @ 0x180211234 (sub_180211234.c)
 *     sub_1802113D4 @ 0x1802113D4 (sub_1802113D4.c)
 *     sub_18023F158 @ 0x18023F158 (sub_18023F158.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802150A0 @ 0x1802150A0 (sub_1802150A0.c)
 */

__int64 __fastcall sub_18020FEF0(__int64 a1, _DWORD *a2, __int64 a3)
{
  int v3; // edi
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // r8
  _BYTE v9[16]; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 2;
  v3 = (int)a2;
  if ( (qword_1806DA480 & 0x80000) != 0 )
    sub_1800C9170(a1, &stru_180621660, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  v6 = sub_1802150A0(
         a1,
         *(_QWORD *)(a1 + 16),
         0,
         v3,
         (a1 + 56) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(a1 + 48) >> 64));
  if ( (qword_1806DA480 & 0x80000) != 0 )
    sub_1800C9170(v5, &stru_180620E50, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  return v6;
}

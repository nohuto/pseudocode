/*
 * XREFs of sub_1804E3F38 @ 0x1804E3F38
 * Callers:
 *     sub_1804E4B58 @ 0x1804E4B58 (sub_1804E4B58.c)
 * Callees:
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 *     sub_1804E4028 @ 0x1804E4028 (sub_1804E4028.c)
 *     sub_1804E4464 @ 0x1804E4464 (sub_1804E4464.c)
 */

__int64 __fastcall sub_1804E3F38(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 result; // rax

  sub_1804E4028();
  *(_QWORD *)a1 = &off_1805CDEE8;
  *(_QWORD *)(a1 + 16) = &off_1805CDE20;
  *(_QWORD *)(a1 + 56) = off_1805CDE50;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_DWORD *)(a1 + 132) = a4;
  *(_DWORD *)(a1 + 136) = 0;
  *(_BYTE *)(a1 + 128) = 0;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 140) = a5;
  UxTheme_120(a1 + 148, 0LL);
  *(_DWORD *)(a1 + 156) = 0;
  sub_1800CAB4C(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"AutoColorization", 0, (_DWORD *)(a1 + 156));
  if ( *(_DWORD *)(a1 + 132) )
    sub_1804E4464(a1 + 136);
  result = a1;
  *(_QWORD *)(a1 + 168) = 0LL;
  return result;
}

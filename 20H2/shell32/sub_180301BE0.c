/*
 * XREFs of sub_180301BE0 @ 0x180301BE0
 * Callers:
 *     sub_180319A78 @ 0x180319A78 (sub_180319A78.c)
 * Callees:
 *     sub_18006D4E0 @ 0x18006D4E0 (sub_18006D4E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180301B6C @ 0x180301B6C (sub_180301B6C.c)
 *     sub_180301DF0 @ 0x180301DF0 (sub_180301DF0.c)
 *     sub_18030545C @ 0x18030545C (sub_18030545C.c)
 */

__int64 __fastcall sub_180301BE0(__int64 a1, int a2, DirectUI::Element *a3, int a4)
{
  DirectUI::Element *Parent; // rax
  bool IsRTL; // al
  int Width; // eax
  __int64 v9; // rcx
  double v10; // xmm0_8
  int v12; // [rsp+20h] [rbp-18h] BYREF

  *(_DWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a3;
  *(_DWORD *)(a1 + 16) = a4;
  *(_QWORD *)(a1 + 24) = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)a3 + 360LL))(a3);
  Parent = DirectUI::Element::GetParent(a3);
  IsRTL = DirectUI::Element::IsRTL(Parent);
  *(_WORD *)(a1 + 120) = 256;
  *(_BYTE *)(a1 + 32) = IsRTL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 56) = 0x3FF0000000000000LL;
  *(_DWORD *)(a1 + 72) = -1;
  *(_DWORD *)(a1 + 76) = -1;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_WORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 68) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_BYTE *)(a1 + 122) = 0;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_DWORD *)(a1 + 152) = 0;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_BYTE *)(a1 + 168) = 0;
  Width = DirectUI::Element::GetWidth(a3);
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_DWORD *)(a1 + 172) = 100 * ((Width + 99) / 100) + 1;
  sub_180301B6C(a1 + 208);
  sub_180301DF0(a1 + 880);
  v9 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 1456) = 0LL;
  *(_QWORD *)(a1 + 1464) = 0LL;
  *(_QWORD *)(a1 + 1472) = 0LL;
  *(_BYTE *)(a1 + 1480) = 0;
  *(_QWORD *)(a1 + 1488) = 0LL;
  *(_DWORD *)(a1 + 2016) = 0;
  *(_WORD *)(a1 + 2020) = 0;
  *(_BYTE *)(a1 + 2022) = 0;
  *(_QWORD *)(a1 + 2024) = 0LL;
  *(_QWORD *)(a1 + 2032) = 0LL;
  *(_QWORD *)(a1 + 2040) = 0LL;
  *(_DWORD *)(a1 + 2052) = 1;
  *(_QWORD *)(a1 + 2056) = 0LL;
  *(_DWORD *)(a1 + 2064) = 0;
  *(_QWORD *)(a1 + 2072) = 0LL;
  *(_WORD *)(a1 + 2081) = 0;
  *(_BYTE *)(a1 + 2083) = 1;
  v12 = 100;
  sub_18006D4E0(v9, 0LL, &v12);
  v10 = (double)v12;
  *(_WORD *)(a1 + 1496) = 0;
  *(double *)(a1 + 2104) = v10;
  *(_BYTE *)(a1 + 2080) = sub_18030545C();
  return a1;
}

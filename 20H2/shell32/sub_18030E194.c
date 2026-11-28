/*
 * XREFs of sub_18030E194 @ 0x18030E194
 * Callers:
 *     sub_18030D674 @ 0x18030D674 (sub_18030D674.c)
 * Callees:
 *     sub_18006D4E0 @ 0x18006D4E0 (sub_18006D4E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18030E0E8 @ 0x18030E0E8 (sub_18030E0E8.c)
 *     sub_18030E2B4 @ 0x18030E2B4 (sub_18030E2B4.c)
 */

void __fastcall sub_18030E194(__int64 a1, _QWORD *a2, int a3)
{
  int Height; // esi
  double v7; // xmm0_8
  double v8; // xmm0_8
  __int64 v9; // rcx
  LONG v10; // esi
  int Width; // eax
  __int64 v12; // rcx
  int v13; // ebx
  int v14; // [rsp+30h] [rbp-48h] BYREF
  int v15; // [rsp+38h] [rbp-40h] BYREF

  if ( *(double *)(a1 + 1488) > 0.0 )
  {
    Height = DirectUI::Element::GetHeight(*(DirectUI::Element **)(a1 + 8));
    v7 = (double)(Height - 9) * *(double *)(a1 + 1488) / *(double *)(a1 + 56);
    if ( v7 <= 0.0 )
      v8 = v7 - *(double *)"";
    else
      v8 = v7 + *(double *)"";
    v9 = *(_QWORD *)(a1 + 24);
    v14 = 2;
    v10 = Height - (int)v8 - 2;
    sub_18006D4E0(v9, 0LL, &v14);
    Width = DirectUI::Element::GetWidth(*(DirectUI::Element **)(a1 + 8));
    v12 = *(_QWORD *)(a1 + 24);
    v15 = 5;
    v13 = Width;
    sub_18006D4E0(v12, &v15, 0LL);
    sub_18030E0E8(a1, a2, a3, v13, v10);
    sub_18030E2B4(a1, (int)a2, a3, v13 - v15 - 2, v10 - v14);
  }
}

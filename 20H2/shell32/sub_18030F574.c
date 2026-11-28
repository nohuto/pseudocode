/*
 * XREFs of sub_18030F574 @ 0x18030F574
 * Callers:
 *     sub_1803136C0 @ 0x1803136C0 (sub_1803136C0.c)
 * Callees:
 *     sub_18006D4E0 @ 0x18006D4E0 (sub_18006D4E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18055F654 @ 0x18055F654 (sub_18055F654.c)
 */

__int64 __fastcall sub_18030F574(__int64 a1)
{
  unsigned int v1; // edi
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v4; // rax
  DirectUI::Element *v5; // rax
  struct DirectUI::Element *v6; // rax
  int v7; // eax
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // rcx
  double v11; // xmm2_8
  int v13; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( *(_BYTE *)(a1 + 32) && *(_BYTE *)(a1 + 168) )
  {
    Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 8));
    v4 = DirectUI::Element::GetParent(Parent);
    v5 = DirectUI::Element::GetParent(v4);
    v6 = DirectUI::Element::GetParent(v5);
    v7 = sub_18055F654(v6);
    v8 = *(_QWORD *)(a1 + 24);
    v13 = 96;
    v9 = v7;
    sub_18006D4E0(v8, &v13, 0LL);
    v10 = *(_QWORD *)(a1 + 24);
    v11 = (double)v13 / 96.0;
    LOBYTE(v1) = v11 * 395.0 > (double)(int)(v11 * 395.0);
    v13 = (int)((double)(int)(v9 - v1 - (int)(v11 * 395.0)) / v11 + *(double *)"");
    sub_18006D4E0(v10, &v13, 0LL);
    return v13 - (unsigned int)((v13 & 1) == 0) - 1;
  }
  return v1;
}

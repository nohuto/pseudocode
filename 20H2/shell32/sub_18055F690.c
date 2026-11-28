/*
 * XREFs of sub_18055F690 @ 0x18055F690
 * Callers:
 *     sub_18045351C @ 0x18045351C (sub_18045351C.c)
 * Callees:
 *     sub_18055F654 @ 0x18055F654 (sub_18055F654.c)
 *     sub_18055F954 @ 0x18055F954 (sub_18055F954.c)
 */

BOOL __fastcall sub_18055F690(DirectUI::Element *a1, int a2, __int64 a3, tagRECT *a4)
{
  int v6; // ebp
  unsigned __int64 v7; // rax
  int v8; // ebx
  unsigned __int64 v9; // rdi
  int v10; // r8d
  int xLeft; // [rsp+30h] [rbp-18h] BYREF
  int yTop; // [rsp+34h] [rbp-14h]

  v6 = (int)a1;
  v7 = sub_18055F654(a1);
  xLeft = 0;
  yTop = 0;
  v8 = v7;
  v9 = HIDWORD(v7);
  sub_18055F954(v6, a2, v10, (unsigned int)&xLeft, (__int64)&xLeft);
  return SetRect(a4, xLeft, yTop, xLeft + v8, v9 + yTop);
}

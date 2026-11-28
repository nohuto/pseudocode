/*
 * XREFs of sub_18031380C @ 0x18031380C
 * Callers:
 *     sub_180313618 @ 0x180313618 (sub_180313618.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18030D44C @ 0x18030D44C (sub_18030D44C.c)
 *     sub_18030D548 @ 0x18030D548 (sub_18030D548.c)
 *     sub_18030D674 @ 0x18030D674 (sub_18030D674.c)
 */

int __fastcall sub_18031380C(__int64 a1, HDC *a2, int a3)
{
  unsigned int v6; // eax
  unsigned int v7; // r14d
  LONG Height; // eax
  int v9; // edi
  unsigned int v10; // r15d
  tagRECT rc; // [rsp+30h] [rbp-48h] BYREF

  DirectUI::Element::GetWidth(*(DirectUI::Element **)(a1 + 8));
  v7 = v6;
  Height = DirectUI::Element::GetHeight(*(DirectUI::Element **)(a1 + 8));
  v9 = 0;
  rc.right = v7;
  *(_QWORD *)&rc.left = 0LL;
  rc.bottom = Height;
  v10 = Height;
  if ( OffsetRect(&rc, a3, 0) )
    api_ms_win_shlwapi_ie_l1_1_0_197(*a2, &rc, *(unsigned int *)(a1 + 200));
  if ( *(_BYTE *)(a1 + 2021) )
    return sub_18030D548(a1, a2, a3, v7, v10);
  sub_18030D44C(a1, a2, a3, v7, v10);
  LOBYTE(v9) = *(_BYTE *)(a1 + 2020) != 0;
  return sub_18030D674(a1, (int)a2, a3, v9);
}

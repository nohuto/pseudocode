/*
 * XREFs of sub_18054816C @ 0x18054816C
 * Callers:
 *     sub_1805480B8 @ 0x1805480B8 (sub_1805480B8.c)
 *     sub_18054A650 @ 0x18054A650 (sub_18054A650.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

_QWORD *__fastcall sub_18054816C(__int64 a1, HDC a2, void *a3, _DWORD *a4, CHAR String, COLORREF color, tagSIZE *a7)
{
  _QWORD *result; // rax
  tagSIZE *p_psizl; // rbx
  int v12; // r15d
  HGDIOBJ v13; // r12
  int v14; // esi
  int v15; // edi
  COLORREF v16; // ebx
  tagSIZE psizl; // [rsp+30h] [rbp-48h] BYREF

  result = *(_QWORD **)(a1 + 40);
  p_psizl = a7;
  if ( *(_QWORD *)(result[35] + 48LL) )
  {
    v12 = SetBkMode(a2, 1);
    v13 = SelectObject(a2, a3);
    if ( !p_psizl )
    {
      GetTextExtentPoint32A(a2, &String, 1, &psizl);
      p_psizl = &psizl;
    }
    v14 = a4[1] + (a4[3] - p_psizl->cy - a4[1]) / 2;
    v15 = *a4 + (a4[2] - p_psizl->cx - *a4) / 2;
    v16 = SetTextColor(a2, color);
    TextOutA(a2, v15, v14, &String, 1);
    SetTextColor(a2, v16);
    SetBkMode(a2, v12);
    return SelectObject(a2, v13);
  }
  return result;
}

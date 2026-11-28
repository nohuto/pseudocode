/*
 * XREFs of sub_180420C40 @ 0x180420C40
 * Callers:
 *     sub_18042118C @ 0x18042118C (sub_18042118C.c)
 * Callees:
 *     sub_18041F070 @ 0x18041F070 (sub_18041F070.c)
 *     sub_180421AF0 @ 0x180421AF0 (sub_180421AF0.c)
 *     sub_180421B6C @ 0x180421B6C (sub_180421B6C.c)
 */

__int64 __fastcall sub_180420C40(__int64 a1)
{
  int v2; // edi
  int v3; // esi
  int v4; // ecx
  __int64 v5; // rax
  __int64 v6; // r9
  int v8; // [rsp+28h] [rbp-20h]
  DirectUI::Element *v9; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = *(_DWORD *)(*(_QWORD *)(a1 + 368) + 12LL) - 1;
  if ( !v4 )
  {
    v3 = 6;
    goto LABEL_5;
  }
  if ( v4 == 1 )
  {
    v3 = 3;
LABEL_5:
    sub_180421B6C(*(HWND *)(a1 + 256));
    sub_180421AF0(*(_QWORD *)(a1 + 272), L"txtInstruction", 17025LL);
    sub_180421AF0(*(_QWORD *)(a1 + 272), L"txtDescription", 17026LL);
  }
  if ( *(_BYTE *)(a1 + 349) )
  {
    v5 = *(_QWORD *)(a1 + 288);
    v6 = *(_QWORD *)(a1 + 376);
    v9 = 0LL;
    v2 = sub_18041F070(*(_QWORD *)(a1 + 264), v3, -1, v6, v5, v8, &v9);
    if ( v2 >= 0 )
      v2 = DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 288), v9);
  }
  DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 320), &pszStart);
  DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 328), &pszStart);
  return (unsigned int)v2;
}

/*
 * XREFs of sub_1804694F0 @ 0x1804694F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1801D9BC8 @ 0x1801D9BC8 (sub_1801D9BC8.c)
 *     sub_1801F0480 @ 0x1801F0480 (sub_1801F0480.c)
 *     sub_180301034 @ 0x180301034 (sub_180301034.c)
 *     sub_18046C7E8 @ 0x18046C7E8 (sub_18046C7E8.c)
 *     sub_18046E490 @ 0x18046E490 (sub_18046E490.c)
 *     sub_18046ECFC @ 0x18046ECFC (sub_18046ECFC.c)
 *     sub_18046FBC8 @ 0x18046FBC8 (sub_18046FBC8.c)
 *     sub_18046FFC4 @ 0x18046FFC4 (sub_18046FFC4.c)
 */

void __fastcall sub_1804694F0(__int64 a1, __int64 a2)
{
  int v4; // esi
  struct DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  INT_PTR v7; // rdx
  BOOL v8; // r15d
  bool Selected; // bl
  __int64 v10; // rax
  __int64 (__fastcall *v11)(char *); // [rsp+58h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 20) == 1 )
  {
    v11 = (__int64 (__fastcall *)(char *))DirectUI::BaseScrollBar::Scroll;
    if ( sub_180021BE4((_QWORD *)(a2 + 8), &v11) )
    {
      sub_18046FFC4(a1, (unsigned int)(*(_DWORD *)(a2 + 32) / *(_DWORD *)(a1 + 432)));
    }
    else
    {
      v11 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate;
      if ( sub_180021BE4((_QWORD *)(a2 + 8), &v11) )
        sub_18046ECFC(a1, a2);
    }
    goto LABEL_31;
  }
  if ( *(_DWORD *)(a2 + 20) != 2 )
    goto LABEL_31;
  v11 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
  v4 = 0;
  if ( !sub_180021BE4((_QWORD *)(a2 + 8), &v11) )
    goto LABEL_31;
  v5 = *(struct DirectUI::Element **)a2;
  v6 = StrToID(L"Cancel");
  if ( v5 == DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v6) )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
      sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 0x2Bu, (__int64)&unk_180645C90);
    v7 = 1LL;
LABEL_20:
    EndDialog(*(HWND *)(a1 + 296), v7);
    *(_BYTE *)(a2 + 16) = 1;
    goto LABEL_31;
  }
  if ( v5 == *(struct DirectUI::Element **)(a1 + 376) )
  {
    if ( *(_DWORD *)(a1 + 640) != *(_DWORD *)(a1 + 664) )
    {
      LOBYTE(v4) = *(_DWORD *)(a1 + 504) == 1;
      sub_1801F0480(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ConflictResolutionDialog",
        L"SkipSameDateAndSize",
        v4);
    }
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
      sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 0x2Cu, (__int64)&unk_180645C90);
    v7 = 2LL;
    goto LABEL_20;
  }
  if ( v5 == *(struct DirectUI::Element **)(a1 + 304) || v5 == *(struct DirectUI::Element **)(a1 + 312) )
  {
    v10 = sub_180301034((__int64)v5);
    *(_BYTE *)(a2 + 16) = (int)sub_18046E490(a1, v10) >= 0;
  }
  else if ( v5 == *(struct DirectUI::Element **)(a1 + 384) )
  {
    v8 = *(_DWORD *)(a1 + 504) == 0;
    if ( (int)sub_18046C7E8(a1) >= 0 && (int)sub_18046FBC8(a1, v8) >= 0 )
    {
      Selected = DirectUI::Element::GetSelected(*(DirectUI::Element **)(a1 + 384));
      DirectUI::Element::SetSelected(*(DirectUI::Element **)(a1 + 384), !Selected);
      LOBYTE(v4) = !Selected;
      *(_DWORD *)(*(_QWORD *)(a1 + 480) + 80LL) = v4;
    }
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
      sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 2), 0x2Du, (__int64)&unk_180645C90, v8);
  }
LABEL_31:
  DirectUI::HWNDElement::OnEvent((DirectUI::HWNDElement *)a1, (struct DirectUI::Event *)a2);
}

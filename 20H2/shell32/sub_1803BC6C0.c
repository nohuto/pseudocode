/*
 * XREFs of sub_1803BC6C0 @ 0x1803BC6C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     sub_1800F06D0 @ 0x1800F06D0 (sub_1800F06D0.c)
 *     sub_1803BDC54 @ 0x1803BDC54 (sub_1803BDC54.c)
 */

void __fastcall sub_1803BC6C0(DirectUI::Element *a1, __int64 a2)
{
  int v2; // eax
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 (__fastcall *v7)(char *); // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 20);
  if ( v2 == 2 )
  {
    v7 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( sub_180021BE4((_QWORD *)(a2 + 8), &v7) )
    {
      v5 = StrToID(L"SplitMenuButton");
      Descendent = DirectUI::Element::FindDescendent(a1, v5);
      sub_1803BDC54(a1, *(_QWORD *)a2 == (_QWORD)Descendent);
      *(_BYTE *)(a2 + 16) = 1;
      goto LABEL_8;
    }
    v2 = *(_DWORD *)(a2 + 20);
  }
  if ( v2 == 4 )
  {
    v7 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::WindowDpiChanged;
    if ( sub_180021BE4((_QWORD *)(a2 + 8), &v7) )
    {
      sub_1800F06D0((__int64)a1);
      *(_BYTE *)(a2 + 16) = 0;
    }
  }
LABEL_8:
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}

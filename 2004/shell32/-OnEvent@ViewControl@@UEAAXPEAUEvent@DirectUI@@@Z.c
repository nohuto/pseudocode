/*
 * XREFs of ?OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803BBCC0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180021614 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x1800F2490 (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 *     ?_DoAction@ViewControl@@AEAAXH@Z @ 0x1803BD254 (-_DoAction@ViewControl@@AEAAXH@Z.c)
 */

void __fastcall ViewControl::OnEvent(ViewControl *this, struct DirectUI::Event *a2)
{
  int v2; // eax
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 (__fastcall *v7)(char *); // [rsp+38h] [rbp+10h] BYREF

  v2 = *((_DWORD *)a2 + 5);
  if ( v2 == 2 )
  {
    v7 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, &v7) )
    {
      v5 = StrToID(L"SplitMenuButton");
      Descendent = DirectUI::Element::FindDescendent(this, v5);
      ViewControl::_DoAction(this, *(_QWORD *)a2 == (_QWORD)Descendent);
      *((_BYTE *)a2 + 16) = 1;
      goto LABEL_8;
    }
    v2 = *((_DWORD *)a2 + 5);
  }
  if ( v2 == 4 )
  {
    v7 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::WindowDpiChanged;
    if ( operator==((_QWORD *)a2 + 1, &v7) )
    {
      ViewControl::_UpdateIcon((IUnknown **)this);
      *((_BYTE *)a2 + 16) = 0;
    }
  }
LABEL_8:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}

/*
 * XREFs of ?OnEvent@CEditElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F48A0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1800114A8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 */

void __fastcall CEditElement::OnEvent(HWND *this, struct DirectUI::Event *a2)
{
  _QWORD *v3; // rcx
  int v5; // eax
  void *v6; // rcx
  __int64 (__fastcall *v7)(char *); // [rsp+38h] [rbp+10h] BYREF

  v3 = (_QWORD *)((char *)a2 + 8);
  v5 = *((_DWORD *)a2 + 5);
  if ( *((_QWORD *)a2 + 1) != CEditElement::TriggerEditState || v5 )
  {
    if ( v5 == 4 )
    {
      v7 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::WindowDpiChanged;
      if ( operator==(v3, &v7) )
      {
        InvalidateRect(this[51], 0LL, 1);
        *((_BYTE *)a2 + 16) = 0;
      }
    }
  }
  else
  {
    *v3 = CEditElement::EditState;
    DirectUI::Element::FireEvent((DirectUI::Element *)this, a2, 1, 0);
    v6 = (void *)*((_QWORD *)a2 + 5);
    if ( v6 )
      CoTaskMemFree(v6);
  }
  DirectUI::Element::OnEvent((DirectUI::Element *)this, a2);
}

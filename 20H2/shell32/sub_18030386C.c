/*
 * XREFs of sub_18030386C @ 0x18030386C
 * Callers:
 *     sub_18030E580 @ 0x18030E580 (sub_18030E580.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180452D24 @ 0x180452D24 (sub_180452D24.c)
 *     sub_18050DFA4 @ 0x18050DFA4 (sub_18050DFA4.c)
 */

__int64 __fastcall sub_18030386C(HWND a1, __int64 a2, __int64 a3, __int64 a4, int a5, DirectUI::HWNDElement **a6)
{
  DirectUI::HWNDElement *v7; // rax
  DirectUI::HWNDElement *v8; // rbx
  int v9; // edi
  int v10; // ecx
  int v11; // r9d
  unsigned __int16 v12; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v15; // [rsp+30h] [rbp-18h] BYREF

  *a6 = 0LL;
  v7 = (DirectUI::HWNDElement *)sub_180099B30(0x110uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::HWNDElement::HWNDElement(v7);
    *(_QWORD *)v8 = &off_1805BA868;
    *((_QWORD *)v8 + 33) = 0LL;
    *((_QWORD *)v8 + 32) = &off_1805A8CA8;
  }
  if ( v8 )
  {
    v9 = DirectUI::HWNDElement::Initialize(v8, a1, 1, 0, 0LL, 0LL);
    if ( v9 >= 0 )
    {
      v9 = sub_18050DFA4(v10, (unsigned int)L"idTileHost", (_DWORD)v8, v11, 0LL, (__int64)&v15);
      if ( v9 >= 0 )
      {
        *a6 = v8;
        v12 = StrToID(L"eltDisplayModeBtn");
        Descendent = DirectUI::Element::FindDescendent(v15, v12);
        if ( Descendent )
          sub_180452D24(0LL, Descendent);
        v8 = 0LL;
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}

/*
 * XREFs of sub_18030C540 @ 0x18030C540
 * Callers:
 *     sub_1803071D0 @ 0x1803071D0 (sub_1803071D0.c)
 *     sub_18030EA88 @ 0x18030EA88 (sub_18030EA88.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18030EFC0 @ 0x18030EFC0 (sub_18030EFC0.c)
 *     sub_1803122E4 @ 0x1803122E4 (sub_1803122E4.c)
 *     sub_18031563C @ 0x18031563C (sub_18031563C.c)
 *     sub_180453A20 @ 0x180453A20 (sub_180453A20.c)
 */

__int64 __fastcall sub_18030C540(unsigned __int64 a1, __int64 a2)
{
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rbx
  DirectUI::Element *v7; // rsi
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rbx
  __int64 v10; // rcx
  bool KeyWithin; // bl
  unsigned int v13; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( *(_BYTE *)(a2 + 17) )
      sub_18031563C(a1, 0LL);
  }
  else
  {
    v3 = *(DirectUI::Element **)(a1 + 152);
    v4 = StrToID(L"eltRegularTile");
    Descendent = DirectUI::Element::FindDescendent(v3, v4);
    v6 = *(DirectUI::Element **)(a1 + 152);
    v7 = Descendent;
    v8 = StrToID(L"eltInterruptPane");
    v9 = DirectUI::Element::FindDescendent(v6, v8);
    DirectUI::Element::StartDefer(*(DirectUI::Element **)(a1 + 152), &v13);
    LOBYTE(v10) = 1;
    if ( (int)sub_180453A20(v10, v9) >= 0 )
    {
      KeyWithin = DirectUI::Element::GetKeyWithin(v7);
      sub_180453A20(0LL, v7);
      if ( KeyWithin )
        sub_18031563C(a1, 0LL);
    }
    DirectUI::Element::EndDefer(*(DirectUI::Element **)(a1 + 152), v13);
    sub_18030EFC0(a1);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 360) + 24LL))(
    *(_QWORD *)(a1 + 360),
    (a1 + 24) & ((unsigned __int128)-(__int128)a1 >> 64));
  return sub_1803122E4(a1);
}

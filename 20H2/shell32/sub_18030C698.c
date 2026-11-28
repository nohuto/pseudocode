/*
 * XREFs of sub_18030C698 @ 0x18030C698
 * Callers:
 *     sub_1803062B0 @ 0x1803062B0 (sub_1803062B0.c)
 *     sub_18030EA88 @ 0x18030EA88 (sub_18030EA88.c)
 * Callees:
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     sub_180110894 @ 0x180110894 (sub_180110894.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180311FB4 @ 0x180311FB4 (sub_180311FB4.c)
 *     sub_18050E0D0 @ 0x18050E0D0 (sub_18050E0D0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18030C698(unsigned __int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  int v5; // edi
  bool v6; // zf
  DirectUI::Element *Parent; // rax
  __int64 v8; // rcx
  DirectUI::Element *v9; // rsi
  char v10; // al
  DirectUI::Element *v12; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+28h] [rbp-20h] BYREF

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 8LL))(*(_QWORD *)(a1 + 360));
  v5 = 0;
  if ( a2 )
    v6 = *(_BYTE *)(a2 + 17) == 0;
  else
    v6 = !DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)(a1 + 152));
  if ( !v6 )
  {
    LOBYTE(v4) = 1;
    sub_180311FB4(a1, v4);
  }
  DirectUI::Element::RemoveListener(
    *(DirectUI::Element **)(a1 + 152),
    (struct DirectUI::IElementListener *)((a1 + 48) & ((unsigned __int128)-(__int128)a1 >> 64)));
  Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 152));
  v9 = Parent;
  if ( Parent )
  {
    v12 = Parent;
    v13 = 0;
    DirectUI::Element::StartDefer(Parent, &v13);
    DirectUI::Element::Remove(v9, *(struct DirectUI::Element **)(a1 + 152));
    sub_18006F2FC((__int64)&v12);
  }
  v10 = qword_1806DA480;
  if ( (qword_1806DA480 & 1) != 0 )
  {
    if ( v9 )
    {
      v5 = sub_18050E0D0(v9);
      v10 = qword_1806DA480;
    }
    if ( (v10 & 1) != 0 )
      sub_180110894(v8, &stru_180620C70, *(unsigned int *)(a1 + 96), v5);
  }
  return (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**(_QWORD **)(a1 + 360) + 16LL))(
           *(_QWORD *)(a1 + 360),
           (a1 + 24) & -(__int64)(a1 != 0));
}

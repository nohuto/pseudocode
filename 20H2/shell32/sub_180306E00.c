/*
 * XREFs of sub_180306E00 @ 0x180306E00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     sub_180110894 @ 0x180110894 (sub_180110894.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803044BC @ 0x1803044BC (sub_1803044BC.c)
 *     sub_180309BD0 @ 0x180309BD0 (sub_180309BD0.c)
 *     sub_180311FB4 @ 0x180311FB4 (sub_180311FB4.c)
 *     sub_18050E0D0 @ 0x18050E0D0 (sub_18050E0D0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180306E00(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rdi
  DirectUI::Element *Parent; // rsi
  int v5; // eax
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  DirectUI::Element *v9; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-18h] BYREF

  v3 = a1 - 56;
  v8 = a1 - 56;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 56 + 64));
  if ( !sub_1803044BC((__int64)&v8, a2, 6u) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 304) + 8LL))(*(_QWORD *)(a1 + 304));
    Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 96));
    v9 = Parent;
    v10 = 0;
    DirectUI::Element::StartDefer(Parent, &v10);
    if ( DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)(a1 + 96)) )
      sub_180311FB4(v3, 0LL);
    DirectUI::Element::RemoveListener(
      *(DirectUI::Element **)(a1 + 96),
      (struct DirectUI::IElementListener *)((a1 - 8) & ((unsigned __int128)-(__int128)v3 >> 64)));
    DirectUI::Element::Remove(Parent, *(struct DirectUI::Element **)(a1 + 96));
    if ( (qword_1806DA480 & 1) != 0 )
    {
      v5 = sub_18050E0D0(Parent);
      if ( (qword_1806DA480 & 1) != 0 )
        sub_180110894(v6, &stru_180620C70, *(unsigned int *)(a1 + 40), v5);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 304) + 16LL))(
      *(_QWORD *)(a1 + 304),
      (a1 - 32) & -(__int64)(v3 != 0));
    sub_18006F2FC((__int64)&v9);
  }
  return sub_180309BD0(v8);
}

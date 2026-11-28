/*
 * XREFs of sub_18000D150 @ 0x18000D150
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000D270 @ 0x18000D270 (sub_18000D270.c)
 *     sub_18000D350 @ 0x18000D350 (sub_18000D350.c)
 *     sub_18000D720 @ 0x18000D720 (sub_18000D720.c)
 *     sub_1800D7738 @ 0x1800D7738 (sub_1800D7738.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18000D150(__int64 a1, DirectUI::Element *a2, __int64 a3, unsigned int a4)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v10; // rax
  struct DirectUI::Value *v11; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned __int8)sub_1800D7738(a3, a4, DirectUI::Element::ExtentProp) )
  {
    v11 = 0LL;
    *(struct tagSIZE *)(a1 + 28) = *DirectUI::Element::GetExtent(a2, &v11);
    v7 = sub_18000D720(v6, *(unsigned int *)(a1 + 40));
    v8 = StrToID(v7);
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 240), v8);
    v10 = sub_18000D350(Descendent);
    if ( *(_QWORD *)(a1 + 28) && v10 )
      sub_18000D270(v10, *(_QWORD *)(a1 + 28));
    if ( v11 )
      DirectUI::Value::Release(v11);
  }
}

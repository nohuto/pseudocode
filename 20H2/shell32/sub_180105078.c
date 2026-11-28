/*
 * XREFs of sub_180105078 @ 0x180105078
 * Callers:
 *     sub_180104F70 @ 0x180104F70 (sub_180104F70.c)
 * Callees:
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800F30E8 @ 0x1800F30E8 (sub_1800F30E8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180105078(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v9[16]; // [rsp+40h] [rbp-28h] BYREF

  if ( !*(_DWORD *)(a1 + 256) )
  {
    *(_DWORD *)(a1 + 368) = 1;
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(a1, &stru_180621650, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
    v7 = a1;
    v8 = 0;
    DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v8);
    sub_180071A98((__int64 *)(*(_QWORD *)(a1 + 288) + 40LL));
    sub_1800F30E8(a1);
    DirectUI::Element::RemoveLocalValue(
      (DirectUI::Element *)a1,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
    DirectUI::Element::RemoveLocalValue(
      (DirectUI::Element *)a1,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::LayoutPosProp);
    sub_18006F2FC((__int64)&v7);
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(v4, &stru_180622A10, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
    sub_18006F2FC((__int64)&v7);
  }
  return 0LL;
}

/*
 * XREFs of sub_180419410 @ 0x180419410
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D7738 @ 0x1800D7738 (sub_1800D7738.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180408F58 @ 0x180408F58 (sub_180408F58.c)
 *     sub_1804197C0 @ 0x1804197C0 (sub_1804197C0.c)
 *     sub_18050E1A0 @ 0x18050E1A0 (sub_18050E1A0.c)
 *     sub_18050E548 @ 0x18050E548 (sub_18050E548.c)
 */

void __fastcall sub_180419410(__int64 *a1, __int64 a2, int a3, struct DirectUI::Value *a4, DirectUI::Value *a5)
{
  bool Bool; // al
  __int64 v10; // r15
  void (__fastcall *v11)(__int64, _QWORD); // rbx
  unsigned int v12; // eax

  if ( !a1[47] )
    goto LABEL_21;
  if ( (wchar_t **)a2 == &off_1805B0630 && (*(_DWORD *)(a2 + 8) & 3) == a3 )
  {
    sub_1804197C0(a1, a5);
    goto LABEL_18;
  }
  if ( DirectUI::Element::KeyFocusedProp() == a2 && a3 == 1 && DirectUI::Value::GetType(a5) != -1 )
  {
    if ( (unsigned int)api_ms_win_shlwapi_ie_l1_1_0_481(a1[47]) )
    {
      Bool = DirectUI::Value::GetBool(a5);
      IUnknown_UIActivateIO(a1[47], Bool, 0LL);
    }
  }
  else
  {
LABEL_21:
    if ( sub_1800D7738(a2, a3, DirectUI::Element::FontStyleProp) )
    {
      sub_180408F58(a1[47], (DirectUI::Element *)a1);
    }
    else if ( sub_1800D7738(a2, a3, (__int64 (*)(void))DirectUI::Element::DirectionProp)
           || sub_1800D7738(a2, a3, (__int64 (*)(void))DirectUI::Element::ContentAlignProp) )
    {
      sub_18050E548(a1[47], a1);
    }
    else if ( sub_1800D7738(a2, a3, DirectUI::Element::ForegroundProp) )
    {
      v10 = a1[47];
      if ( v10 )
      {
        v11 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 56LL);
        v12 = sub_18050E1A0(a1);
        v11(v10, v12);
      }
    }
  }
LABEL_18:
  sub_1800FE810((HWND *)a1, a2, a3, a4, a5);
}

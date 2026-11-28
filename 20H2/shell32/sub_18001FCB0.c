/*
 * XREFs of sub_18001FCB0 @ 0x18001FCB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021808 @ 0x180021808 (sub_180021808.c)
 *     sub_18006D4E0 @ 0x18006D4E0 (sub_18006D4E0.c)
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     sub_1800D7738 @ 0x1800D7738 (sub_1800D7738.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_18057B710 @ 0x18057B710 (sub_18057B710.c)
 *     sub_18057BDAC @ 0x18057BDAC (sub_18057BDAC.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall sub_18001FCB0(
        DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        unsigned int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  LONG right; // r15d
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Value *Value; // rbx
  struct DirectUI::Element *Root; // rax
  __int64 v14; // rbx
  struct DirectUI::Element *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  bool v19; // bl
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // rax
  int v24; // [rsp+30h] [rbp-38h] BYREF
  DirectUI::Value *v25; // [rsp+38h] [rbp-30h] BYREF
  struct DirectUI::Value *v26; // [rsp+40h] [rbp-28h] BYREF
  DirectUI::Element *v27; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v28; // [rsp+50h] [rbp-18h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+40h]

  if ( (unsigned __int8)sub_1800D7738(a2, a3, DirectUI::Element::ExtentProp) )
  {
    right = 0;
    v10 = StrToID(L"BannerDescription");
    Descendent = DirectUI::Element::FindDescendent(a1, v10);
    if ( Descendent )
    {
      Value = DirectUI::Element::GetValue(
                Descendent,
                (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::PaddingProp,
                2,
                0LL);
      v25 = Value;
      right = DirectUI::Value::GetRect(Value)->right;
      if ( Value )
        DirectUI::Value::Release(Value);
    }
    (*(void (__fastcall **)(DirectUI::Element *, DirectUI::Element **))(*(_QWORD *)a1 + 384LL))(a1, &v27);
    Root = DirectUI::Element::GetRoot(a1);
    v14 = sub_180021808(Root);
    LODWORD(v25) = 146;
    v15 = DirectUI::Element::GetRoot(a1);
    v16 = sub_180021808(v15);
    v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 360LL))(v16);
    sub_18006D4E0(v17, &v25, 0LL);
    v24 = 24;
    v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 360LL))(v14);
    sub_18006D4E0(v18, &v24, 0LL);
    LODWORD(v14) = (_DWORD)v27 + (_DWORD)v25 + v24 - right;
    v26 = 0LL;
    v19 = DirectUI::Element::GetExtent(a1, &v26)->cx >= (int)v14;
    v20 = StrToID(L"BannerBackground");
    v21 = DirectUI::Element::FindDescendent(a1, v20);
    if ( v21 )
      DirectUI::Element::SetVisible(v21, v19);
    if ( v26 )
      DirectUI::Value::Release(v26);
  }
  else if ( (unsigned __int8)sub_1800D7738(a2, a3, DirectUI::Element::ScaleFactorProp) )
  {
    v27 = a1;
    v28 = 0;
    DirectUI::Element::StartDefer(a1, &v28);
    sub_18057BDAC(a1);
    v22 = StrToID(L"BannerDescription");
    v23 = DirectUI::Element::FindDescendent(a1, v22);
    if ( v23 && (int)sub_18057B710(a1, v23) < 0 )
      sub_1801E13B8(retaddr, 64LL, "shell\\shell32\\banners\\bannerv1.cpp");
    sub_18006F2FC(&v27);
  }
  DirectUI::Button::OnPropertyChanged(a1, a2, a3, a4, a5);
}

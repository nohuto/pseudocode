/*
 * XREFs of sub_18057BDAC @ 0x18057BDAC
 * Callers:
 *     sub_18001FCB0 @ 0x18001FCB0 (sub_18001FCB0.c)
 *     sub_18057B360 @ 0x18057B360 (sub_18057B360.c)
 * Callees:
 *     sub_180021808 @ 0x180021808 (sub_180021808.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18025141C @ 0x18025141C (sub_18025141C.c)
 *     sub_18057F930 @ 0x18057F930 (sub_18057F930.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall sub_18057BDAC(__int64 a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // r14
  struct DirectUI::Element *Root; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  HBITMAP v10; // rbx
  __int64 v11; // rdx
  bool v12; // al
  struct DirectUI::Value *Graphic; // rdi
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  DirectUI::Element *v16; // r14
  struct DirectUI::Element *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  void *v22; // rbx
  __int64 v23; // rdx
  struct DirectUI::Value *v24; // rax
  DirectUI::Value *v25; // rdi
  __int64 v26; // [rsp+30h] [rbp-20h] BYREF
  HGDIOBJ ho; // [rsp+38h] [rbp-18h] BYREF

  if ( *(_QWORD *)(a1 + 208) )
  {
    v2 = StrToID(L"BannerLogo");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v2);
    v4 = Descendent;
    if ( Descendent )
    {
      DirectUI::Element::RemoveLocalValue(
        Descendent,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp);
      v26 = 0x3A0000003ALL;
      Root = DirectUI::Element::GetRoot((DirectUI::Element *)a1);
      v6 = sub_180021808((__int64)Root);
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 360LL))(v6);
      sub_18025141C(v7, (int *)&v26);
      v9 = *(_QWORD *)(a1 + 208);
      v10 = 0LL;
      ho = 0LL;
      v11 = *(_QWORD *)(v9 + 176);
      v12 = 0;
      if ( v11 )
      {
        sub_18057F930(v8, v11, v26, &ho);
        v10 = (HBITMAP)ho;
        if ( ho )
          v12 = 1;
      }
      *(_BYTE *)(a1 + 256) = v12;
      if ( v10 )
      {
        Graphic = DirectUI::Value::CreateGraphic(v10, 2u, 0xFFFFFFFF, 0, 0, 0);
        v26 = (__int64)Graphic;
        *(_BYTE *)(a1 + 256) = Graphic != 0LL;
        if ( Graphic )
        {
          v10 = 0LL;
          ho = 0LL;
          DirectUI::Element::SetValue(
            v4,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
            1,
            Graphic);
          DirectUI::Value::Release(Graphic);
        }
      }
      if ( v10 )
        DeleteObject(v10);
    }
    v14 = StrToID(L"BannerBackground");
    v15 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v14);
    v16 = v15;
    if ( v15 )
    {
      DirectUI::Element::RemoveLocalValue(
        v15,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp);
      ho = (HGDIOBJ)0x8400000092LL;
      v17 = DirectUI::Element::GetRoot((DirectUI::Element *)a1);
      v18 = sub_180021808((__int64)v17);
      v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 360LL))(v18);
      sub_18025141C(v19, (int *)&ho);
      v21 = *(_QWORD *)(a1 + 208);
      v22 = 0LL;
      v26 = 0LL;
      v23 = *(_QWORD *)(v21 + 184);
      if ( v23 )
      {
        sub_18057F930(v20, v23, ho, &v26);
        v22 = (void *)v26;
        if ( v26 )
        {
          v24 = DirectUI::Value::CreateGraphic((HBITMAP)v26, 2u, 0xFFFFFFFF, 0, 0, 0);
          v25 = v24;
          ho = v24;
          if ( v24 )
          {
            v22 = 0LL;
            v26 = 0LL;
            DirectUI::Element::SetValue(
              v16,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
              1,
              v24);
          }
          if ( v25 )
            DirectUI::Value::Release(v25);
        }
      }
      if ( v22 )
        DeleteObject(v22);
    }
  }
}

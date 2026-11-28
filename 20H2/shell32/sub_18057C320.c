/*
 * XREFs of sub_18057C320 @ 0x18057C320
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021808 @ 0x180021808 (sub_180021808.c)
 *     sub_18006D4E0 @ 0x18006D4E0 (sub_18006D4E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_DWORD *__fastcall sub_18057C320(DirectUI::Element *a1, _DWORD *a2)
{
  LONG v4; // edi
  int v5; // esi
  __int64 *v6; // rbx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  const struct tagSIZE *MinSize; // rax
  LONG cy; // ecx
  struct DirectUI::Element *Root; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  struct DirectUI::Element *v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  struct DirectUI::Value *v18; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v19[5]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h] BYREF

  v4 = 0;
  v5 = 0;
  v19[0] = L"BannerGlyph";
  v19[1] = L"BannerDescription";
  v19[2] = L"BannerButton1";
  v19[3] = L"BannerButton2";
  v19[4] = L"eltCloseBannerButton";
  v6 = v19;
  do
  {
    v7 = StrToID(*v6);
    Descendent = DirectUI::Element::FindDescendent(a1, v7);
    if ( Descendent )
    {
      v18 = 0LL;
      MinSize = DirectUI::Element::GetMinSize(Descendent, &v18);
      v5 += MinSize->cx;
      cy = MinSize->cy;
      if ( cy <= v4 )
        cy = v4;
      v4 = cy;
      if ( v18 )
        DirectUI::Value::Release(v18);
    }
    ++v6;
  }
  while ( v6 != &v20 );
  Root = DirectUI::Element::GetRoot(a1);
  v12 = sub_180021808((__int64)Root);
  LODWORD(v18) = v5;
  v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 360LL))(v12);
  sub_18006D4E0(v13, (int *)&v18, 0LL);
  *a2 = (_DWORD)v18;
  v14 = DirectUI::Element::GetRoot(a1);
  v15 = sub_180021808((__int64)v14);
  LODWORD(v18) = v4;
  v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 360LL))(v15);
  sub_18006D4E0(v16, (int *)&v18, 0LL);
  a2[1] = (_DWORD)v18;
  return a2;
}

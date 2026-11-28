/*
 * XREFs of sub_180328FB0 @ 0x180328FB0
 * Callers:
 *     sub_180329D1C @ 0x180329D1C (sub_180329D1C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180328BC8 @ 0x180328BC8 (sub_180328BC8.c)
 */

__int64 __fastcall sub_180328FB0(unsigned __int64 a1, DirectUI::Element *a2)
{
  DirectUI::Element **v2; // rsi
  DirectUI::Element *v4; // rbx
  unsigned int v6; // r14d
  DirectUI::Element *v7; // rcx
  struct HGADGET__ *DisplayNode; // rax
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  v2 = (DirectUI::Element **)(a1 + 16);
  v4 = *(DirectUI::Element **)(a1 + 16);
  v6 = -2147467259;
  sub_180328BC8((DirectUI::Element **)(a1 + 16));
  *v2 = a2;
  DirectUI::Element::AddRef(a2);
  if ( v4 != a2 )
  {
    v7 = *v2;
    *(_BYTE *)(a1 + 24) = 0;
    DirectUI::Element::AddListener(
      v7,
      (struct DirectUI::IElementListener *)((a1 + 8) & ((unsigned __int128)-(__int128)a1 >> 64)));
  }
  DisplayNode = DirectUI::Element::GetDisplayNode(*v2);
  if ( DisplayNode && (unsigned int)GetGadgetAnimation(DisplayNode, 1LL, &unk_180634EB0, &v10) )
  {
    (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v10 + 48LL))(v10, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    return 0;
  }
  return v6;
}

/*
 * XREFs of sub_1804A21C4 @ 0x1804A21C4
 * Callers:
 *     sub_1804A1710 @ 0x1804A1710 (sub_1804A1710.c)
 *     sub_1804A2060 @ 0x1804A2060 (sub_1804A2060.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1804A21C4(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v5; // rax
  _WORD *v6; // rcx
  DirectUI::Value *v7; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(DirectUI::Element **)(a1 + 24);
  v3 = StrToID(L"volumelabel");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  v5 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)Descendent + 24LL))(
         Descendent,
         &v7);
  v6 = (_WORD *)(a1 + 36);
  if ( v5 )
    sub_180055790(v6, 17LL, v5);
  else
    *v6 = 0;
  if ( v7 )
    DirectUI::Value::Release(v7);
}

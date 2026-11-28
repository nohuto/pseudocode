/*
 * XREFs of sub_1804A90B4 @ 0x1804A90B4
 * Callers:
 *     sub_1804A9100 @ 0x1804A9100 (sub_1804A9100.c)
 *     sub_1804A91D0 @ 0x1804A91D0 (sub_1804A91D0.c)
 * Callees:
 *     sub_180021808 @ 0x180021808 (sub_180021808.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804A90B4(DirectUI::Element *a1)
{
  __int64 v1; // rbx
  struct DirectUI::Element *Root; // rax
  __int64 v3; // rax

  v1 = 0LL;
  Root = DirectUI::Element::GetRoot(a1);
  if ( Root )
  {
    v3 = sub_180021808((__int64)Root);
    if ( v3 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 360LL))(v3);
  }
  return v1;
}

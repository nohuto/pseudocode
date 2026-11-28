/*
 * XREFs of sub_1800259E0 @ 0x1800259E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800259E0(DirectUI::Element *a1)
{
  __int64 v2; // rcx

  sub_180071A98((char *)a1 + 208);
  v2 = *((_QWORD *)a1 + 28);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 104LL))(v2);
  sub_1800444F8((char *)a1 + 224);
  DirectUI::Element::OnDestroy(a1);
}

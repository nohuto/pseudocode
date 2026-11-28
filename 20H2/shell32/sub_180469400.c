/*
 * XREFs of sub_180469400 @ 0x180469400
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180469400(DirectUI::HWNDElement *a1)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)a1 + 57);
  if ( v2 )
  {
    *((_QWORD *)a1 + 57) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  DirectUI::HWNDElement::OnDestroy(a1);
}

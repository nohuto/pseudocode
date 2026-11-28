/*
 * XREFs of sub_1804090D0 @ 0x1804090D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180230600 @ 0x180230600 (sub_180230600.c)
 */

void __fastcall sub_1804090D0(DirectUI::Element *a1)
{
  __int64 v1; // rax
  volatile signed __int32 *v3; // rcx
  __int64 v4; // rcx

  v1 = *((_QWORD *)a1 + 26);
  if ( v1 )
    *(_QWORD *)(v1 + 16) = 0LL;
  v3 = (volatile signed __int32 *)*((_QWORD *)a1 + 26);
  *((_QWORD *)a1 + 26) = 0LL;
  if ( v3 )
    sub_180230600(v3);
  v4 = *((_QWORD *)a1 + 25);
  *((_QWORD *)a1 + 25) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  DirectUI::Element::OnDestroy(a1);
}

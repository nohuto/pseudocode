/*
 * XREFs of sub_1805438F0 @ 0x1805438F0
 * Callers:
 *     sub_1805359F0 @ 0x1805359F0 (sub_1805359F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805438F0(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx

  *a2 = *(_QWORD *)(a1 + 48);
  v3 = *(_QWORD *)(a1 + 48);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    v3 = *(_QWORD *)(a1 + 48);
  }
  return v3 == 0 ? 0x80004005 : 0;
}

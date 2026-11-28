/*
 * XREFs of sub_18031AF80 @ 0x18031AF80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18031AF80(__int64 a1, IUnknown *a2)
{
  void (__fastcall ***v3)(_QWORD, void *, __int64); // rcx

  IUnknown_Set((IUnknown **)(a1 + 64), a2);
  sub_1800444F8((__int64 *)(a1 + 80));
  v3 = *(void (__fastcall ****)(_QWORD, void *, __int64))(a1 + 64);
  if ( v3 )
    (**v3)(v3, &unk_18060F520, a1 + 80);
  return 0LL;
}

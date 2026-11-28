/*
 * XREFs of sub_1801EE0B0 @ 0x1801EE0B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EDD80 @ 0x1801EDD80 (sub_1801EDD80.c)
 */

__int64 __fastcall sub_1801EE0B0(__int64 a1)
{
  IUnknown *v2; // rcx
  __int64 v3; // rcx

  sub_1801EDD80(a1);
  v2 = *(IUnknown **)(a1 + 768);
  if ( v2 )
  {
    IUnknown_SetSite(v2, 0LL);
    sub_1800444F8((__int64 *)(a1 + 768));
  }
  v3 = *(_QWORD *)(a1 + 680);
  *(_QWORD *)(a1 + 680) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return 0LL;
}

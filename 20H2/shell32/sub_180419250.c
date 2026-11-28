/*
 * XREFs of sub_180419250 @ 0x180419250
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_180419250(__int64 a1)
{
  __int64 *v1; // rdi
  IUnknown *v3; // rcx

  v1 = (__int64 *)(a1 + 376);
  *(_BYTE *)(a1 + 424) = 1;
  v3 = *(IUnknown **)(a1 + 376);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v1 + 104LL))(*v1);
    sub_1800444F8(v1);
  }
  sub_1800444F8((__int64 *)(a1 + 368));
  sub_180071A98((__int64 *)(a1 + 360));
  return sub_1801073C0(a1);
}

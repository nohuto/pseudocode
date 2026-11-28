/*
 * XREFs of sub_180410D24 @ 0x180410D24
 * Callers:
 *     sub_180410F60 @ 0x180410F60 (sub_180410F60.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180410D24(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *a1 = (__int64)&off_180598BA0;
  v2 = a1[40];
  a1[40] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_1800444F8(a1 + 41);
  sub_180071A98(a1 + 44);
  v3 = a1[45];
  if ( v3 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 32LL))(v3, 0LL);
  sub_1800E2310(a1 + 45);
  DirectUI::HWNDHost::~HWNDHost((DirectUI::HWNDHost *)a1);
}

/*
 * XREFs of sub_180433FFC @ 0x180433FFC
 * Callers:
 *     sub_1804340CC @ 0x1804340CC (sub_1804340CC.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180433FFC(__int64 a1)
{
  __int64 v2; // rcx

  sub_1800444F8((__int64 *)(a1 + 80));
  sub_1800DE7B0((__int64 *)(a1 + 72));
  sub_1800444F8((__int64 *)(a1 + 64));
  sub_180071A98((__int64 *)(a1 + 88));
  v2 = *(_QWORD *)(a1 + 96);
  *(_QWORD *)(a1 + 96) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CoTaskMemFree(*(LPVOID *)a1);
  sub_18001DEC0((__int64 *)(a1 + 120));
  sub_18001DEC0((__int64 *)(a1 + 112));
  return sub_18001DEC0((__int64 *)(a1 + 104));
}

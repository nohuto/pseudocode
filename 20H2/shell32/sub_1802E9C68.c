/*
 * XREFs of sub_1802E9C68 @ 0x1802E9C68
 * Callers:
 *     sub_1802E9D30 @ 0x1802E9D30 (sub_1802E9D30.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802E9C68(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = off_1805B7E38;
  *(_QWORD *)(a1 + 16) = off_1805B7D68;
  *(_QWORD *)(a1 + 24) = off_1805B7DE0;
  *(_QWORD *)(a1 + 32) = off_1805B7E10;
  CoTaskMemFree(*(LPVOID *)(a1 + 128));
  v2 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180071A98((__int64 *)(a1 + 96));
  sub_1800444F8((__int64 *)(a1 + 104));
  sub_1800444F8((__int64 *)(a1 + 112));
  sub_1800444F8((__int64 *)(a1 + 120));
  sub_1800444F8((__int64 *)(a1 + 72));
  sub_1800444F8((__int64 *)(a1 + 88));
  *(_QWORD *)a1 = &off_1805908E0;
  return sub_180071A98((__int64 *)(a1 + 8));
}

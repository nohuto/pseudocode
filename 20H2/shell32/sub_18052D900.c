/*
 * XREFs of sub_18052D900 @ 0x18052D900
 * Callers:
 *     ??_G__ExceptionPtr@@QEAAPEAXI@Z_3 @ 0x18052D9F0 (--_G__ExceptionPtr@@QEAAPEAXI@Z_3.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18052D900(__int64 a1)
{
  IUnknown *v2; // rcx

  *(_QWORD *)a1 = off_1805A17C8;
  *(_QWORD *)(a1 + 8) = off_1805A1798;
  *(_QWORD *)(a1 + 16) = off_1805A1770;
  *(_QWORD *)(a1 + 32) = off_1805A1750;
  *(_QWORD *)(a1 + 40) = off_1805A1740;
  *(_QWORD *)(a1 + 80) = off_1805A1710;
  sub_1800444F8((__int64 *)(a1 + 120));
  sub_1800444F8((__int64 *)(a1 + 112));
  sub_1800444F8((__int64 *)(a1 + 104));
  sub_180071A98((__int64 *)(a1 + 152));
  CoTaskMemFree(*(LPVOID *)(a1 + 128));
  v2 = *(IUnknown **)(a1 + 136);
  if ( v2 )
  {
    IUnknown_SetSite(v2, 0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 136) + 16LL))(*(_QWORD *)(a1 + 136));
  }
  *(_QWORD *)(a1 + 80) = &off_1805908E0;
  sub_180071A98((__int64 *)(a1 + 88));
  *(_QWORD *)(a1 + 40) = &off_1805A1DC8;
  return sub_180071A98((__int64 *)(a1 + 72));
}

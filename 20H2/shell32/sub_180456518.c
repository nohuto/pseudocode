/*
 * XREFs of sub_180456518 @ 0x180456518
 * Callers:
 *     ??_G?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z_6 @ 0x1804565C0 (--_G-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAAPEAXI@Z_6.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180456518(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)a1 = &off_1805C81C8;
  *(_QWORD *)(a1 + 8) = off_1805C8240;
  *(_QWORD *)(a1 + 16) = off_1805C8260;
  *(_QWORD *)(a1 + 24) = off_1805C81F0;
  *(_QWORD *)(a1 + 32) = off_1805C8210;
  *(_QWORD *)(a1 + 80) = off_1805C82B0;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 96) + 16LL))(*(_QWORD *)(a1 + 96));
  v2 = *(_QWORD *)(a1 + 112);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 112) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *(_QWORD *)(a1 + 104);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 104) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return sub_180106D84(a1);
}

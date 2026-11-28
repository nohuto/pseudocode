/*
 * XREFs of sub_1802921C8 @ 0x1802921C8
 * Callers:
 *     sub_180292370 @ 0x180292370 (sub_180292370.c)
 * Callees:
 *     sub_180006ADC @ 0x180006ADC (sub_180006ADC.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B01D8 @ 0x1800B01D8 (sub_1800B01D8.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802934BC @ 0x1802934BC (sub_1802934BC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802921C8(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  void *v4; // rcx
  void *v5; // rcx

  *(_QWORD *)a1 = off_1805B6448;
  *(_QWORD *)(a1 + 8) = off_1805B6480;
  *(_QWORD *)(a1 + 16) = off_1805B63F0;
  *(_QWORD *)(a1 + 24) = off_1805B6428;
  *(_QWORD *)(a1 + 32) = off_1805B63C0;
  sub_1802934BC();
  v2 = *(_QWORD *)(a1 + 144);
  *(_QWORD *)(a1 + 144) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180071A98((__int64 *)(a1 + 48));
  sub_1800444F8((__int64 *)(a1 + 56));
  sub_1800444F8((__int64 *)(a1 + 152));
  sub_1800444F8((__int64 *)(a1 + 136));
  CoTaskMemFree(*(LPVOID *)(a1 + 128));
  sub_1800B01D8(a1 + 176, v3, 0LL, 0LL);
  v4 = *(void **)(a1 + 160);
  if ( v4 )
  {
    sub_1800A7830(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1802920E0, 0LL);
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  sub_180006ADC((void **)(a1 + 216));
  v5 = *(void **)(a1 + 160);
  if ( v5 )
  {
    sub_1800A7830(v5, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 160) = 0LL;
    sub_1800B0EB0(0LL);
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  *(_QWORD *)(a1 + 32) = &off_1805908E0;
  return sub_180071A98((__int64 *)(a1 + 40));
}

/*
 * XREFs of sub_18048F4A8 @ 0x18048F4A8
 * Callers:
 *     sub_180491C38 @ 0x180491C38 (sub_180491C38.c)
 *     sub_180491CE9 @ 0x180491CE9 (sub_180491CE9.c)
 *     sub_180491CFC @ 0x180491CFC (sub_180491CFC.c)
 *     sub_180491E24 @ 0x180491E24 (sub_180491E24.c)
 *     sub_1804940A0 @ 0x1804940A0 (sub_1804940A0.c)
 *     sub_1804941DE @ 0x1804941DE (sub_1804941DE.c)
 *     sub_180495224 @ 0x180495224 (sub_180495224.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_177 @ 0x1804953D3 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_177.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800B01D8 @ 0x1800B01D8 (sub_1800B01D8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18048F4A8(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  _QWORD *v4; // rbx

  sub_1800444F8(a1 + 4);
  sub_1800444F8(a1 + 5);
  v2 = a1[6];
  a1[6] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180071A98(a1 + 7);
  v4 = (_QWORD *)a1[8];
  if ( v4 )
  {
    if ( v4[2] )
      sub_1800B01D8((__int64)v4, v3, 0LL, 0LL);
    sub_180111ECC(v4);
  }
}

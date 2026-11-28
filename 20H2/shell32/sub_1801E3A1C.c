/*
 * XREFs of sub_1801E3A1C @ 0x1801E3A1C
 * Callers:
 *     sub_18013CD2F @ 0x18013CD2F (sub_18013CD2F.c)
 *     unknown_libname_75 @ 0x18013CD77 (unknown_libname_75.c)
 *     sub_18013E7BA @ 0x18013E7BA (sub_18013E7BA.c)
 *     sub_18013E7CC @ 0x18013E7CC (sub_18013E7CC.c)
 *     sub_18013E7DE @ 0x18013E7DE (sub_18013E7DE.c)
 *     sub_1801E4863 @ 0x1801E4863 (sub_1801E4863.c)
 *     sub_1801E486F @ 0x1801E486F (sub_1801E486F.c)
 *     ?dtor$0@?0??do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WO@Z@4HA_24 @ 0x18045C770 (-dtor$0@-0--do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@s_ea_18045C770.c)
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1801E3A1C(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  v2 = (void *)a1[11];
  if ( v2 )
    CoTaskMemFree(v2);
  v3 = (void *)a1[10];
  if ( v3 )
    CoTaskMemFree(v3);
  v4 = (void *)a1[9];
  if ( v4 )
    CoTaskMemFree(v4);
  sub_1800B14A0((__int64)(a1 + 3));
  v5 = (void *)a1[2];
  if ( v5 )
    CoTaskMemFree(v5);
}

/*
 * XREFs of sub_180062B34 @ 0x180062B34
 * Callers:
 *     sub_1800628A4 @ 0x1800628A4 (sub_1800628A4.c)
 *     sub_18013C110 @ 0x18013C110 (sub_18013C110.c)
 *     sub_1803F04AC @ 0x1803F04AC (sub_1803F04AC.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_40 @ 0x1803F0773 (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_1803F0773.c)
 *     sub_1803F13CE @ 0x1803F13CE (sub_1803F13CE.c)
 *     sub_1803F25D0 @ 0x1803F25D0 (sub_1803F25D0.c)
 *     sub_1803F2935 @ 0x1803F2935 (sub_1803F2935.c)
 * Callees:
 *     sub_180062B8C @ 0x180062B8C (sub_180062B8C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180062B34(_QWORD *a1)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < a1[1]; ++i )
    CoTaskMemFree(*(LPVOID *)(*a1 + 8 * i));
  sub_180062B8C(a1);
  return sub_180062B8C(a1);
}

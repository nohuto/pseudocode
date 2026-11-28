/*
 * XREFs of sub_1804BD5B0 @ 0x1804BD5B0
 * Callers:
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_9 @ 0x18013C960 (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_18013C960.c)
 *     sub_18013C9DE @ 0x18013C9DE (sub_18013C9DE.c)
 *     sub_18013CC00 @ 0x18013CC00 (sub_18013CC00.c)
 *     sub_1804BD81C @ 0x1804BD81C (sub_1804BD81C.c)
 * Callees:
 *     sub_1800833C8 @ 0x1800833C8 (sub_1800833C8.c)
 */

LPVOID __fastcall sub_1804BD5B0(void **a1)
{
  LPVOID result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_1800833C8(result);
  return result;
}

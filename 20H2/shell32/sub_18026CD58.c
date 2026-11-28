/*
 * XREFs of sub_18026CD58 @ 0x18026CD58
 * Callers:
 *     sub_180037600 @ 0x180037600 (sub_180037600.c)
 *     sub_18013B6C0 @ 0x18013B6C0 (sub_18013B6C0.c)
 *     sub_18013CF8C @ 0x18013CF8C (sub_18013CF8C.c)
 *     sub_18013D21C @ 0x18013D21C (sub_18013D21C.c)
 *     ?dtor$0@?0??do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WO@Z@4HA_5 @ 0x1802F003B (-dtor$0@-0--do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@s_ea_1802F003B.c)
 *     sub_1803C18A2 @ 0x1803C18A2 (sub_1803C18A2.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18026CD58(HICON *a1)
{
  HICON v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return DestroyIcon(v1);
  return result;
}

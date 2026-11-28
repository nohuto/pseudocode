/*
 * XREFs of sub_1800641C0 @ 0x1800641C0
 * Callers:
 *     sub_180002C6C @ 0x180002C6C (sub_180002C6C.c)
 *     sub_1800640D4 @ 0x1800640D4 (sub_1800640D4.c)
 *     sub_18007A61C @ 0x18007A61C (sub_18007A61C.c)
 *     sub_180100B04 @ 0x180100B04 (sub_180100B04.c)
 *     sub_18013B2E6 @ 0x18013B2E6 (sub_18013B2E6.c)
 *     sub_18013C17C @ 0x18013C17C (sub_18013C17C.c)
 *     ?dtor$2@?0??_Getmfld@?$money_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@0_NAEAVios_base@2@AEAY0M@_W@Z@4HA_0 @ 0x18013C795 (-dtor$2@-0--_Getmfld@-$money_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@_ea_18013C795.c)
 *     sub_18013E4D2 @ 0x18013E4D2 (sub_18013E4D2.c)
 *     sub_180227A54 @ 0x180227A54 (sub_180227A54.c)
 *     ?dtor$1@?0??set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z@4HA_0 @ 0x180227CBB (-dtor$1@-0--set@-$task_completion_event@E@Concurrency@@QEBA_NE@Z@4HA_0.c)
 *     sub_180228314 @ 0x180228314 (sub_180228314.c)
 *     unknown_libname_684 @ 0x180228748 (unknown_libname_684.c)
 *     sub_180268E9C @ 0x180268E9C (sub_180268E9C.c)
 *     sub_18035C9AC @ 0x18035C9AC (sub_18035C9AC.c)
 *     sub_18035CA43 @ 0x18035CA43 (sub_18035CA43.c)
 *     sub_18035CA58 @ 0x18035CA58 (sub_18035CA58.c)
 *     sub_18035CDF7 @ 0x18035CDF7 (sub_18035CDF7.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800641C0(__int64 a1)
{
  HKEY v2; // rcx
  HKEY v3; // rcx

  v2 = *(HKEY *)a1;
  if ( v2 )
    RegCloseKey(v2);
  v3 = *(HKEY *)(a1 + 16);
  if ( v3 )
    RegCloseKey(v3);
  CoTaskMemFree(*(LPVOID *)(a1 + 32));
}

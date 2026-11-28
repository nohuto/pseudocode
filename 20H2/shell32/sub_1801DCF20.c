/*
 * XREFs of sub_1801DCF20 @ 0x1801DCF20
 * Callers:
 *     sub_180058BE0 @ 0x180058BE0 (sub_180058BE0.c)
 *     sub_18013BEB0 @ 0x18013BEB0 (sub_18013BEB0.c)
 *     unknown_libname_57 @ 0x18013C16A (unknown_libname_57.c)
 *     sub_18013CD1D @ 0x18013CD1D (sub_18013CD1D.c)
 *     sub_18013E6FD @ 0x18013E6FD (sub_18013E6FD.c)
 *     sub_18013E721 @ 0x18013E721 (sub_18013E721.c)
 *     unknown_libname_649 @ 0x18013E772 (unknown_libname_649.c)
 *     unknown_libname_650 @ 0x18013E784 (unknown_libname_650.c)
 *     sub_18013E796 @ 0x18013E796 (sub_18013E796.c)
 *     sub_1801E481B @ 0x1801E481B (sub_1801E481B.c)
 *     sub_1801E4827 @ 0x1801E4827 (sub_1801E4827.c)
 *     sub_1801E4833 @ 0x1801E4833 (sub_1801E4833.c)
 *     unknown_libname_129 @ 0x1801F0847 (unknown_libname_129.c)
 *     sub_180384950 @ 0x180384950 (sub_180384950.c)
 *     sub_18038EE1B @ 0x18038EE1B (sub_18038EE1B.c)
 *     ?dtor$1@?0??set@?$task_completion_event@U?$pair@EPEAV_CancellationTokenState@details@Concurrency@@@std@@@Concurrency@@QEBA_NU?$pair@EPEAV_CancellationTokenState@details@Concurrency@@@std@@@Z@4HA_3 @ 0x1803F0EBC (-dtor$1@-0--set@-$task_completion_event@U-$pair@EPEAV_CancellationTokenState@detail_ea_1803F0EBC.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_45 @ 0x18041B191 (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_18041B191.c)
 *     unknown_libname_475 @ 0x18045C764 (unknown_libname_475.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801DCF20(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    CoTaskMemFree(v1);
}

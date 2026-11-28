/*
 * XREFs of sub_18029452C @ 0x18029452C
 * Callers:
 *     sub_180294740 @ 0x180294740 (sub_180294740.c)
 *     sub_18029484A @ 0x18029484A (sub_18029484A.c)
 *     sub_180294930 @ 0x180294930 (sub_180294930.c)
 *     ?dtor$0@?0??GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_6 @ 0x180294A60 (-dtor$0@-0--GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_6.c)
 *     sub_180294B60 @ 0x180294B60 (sub_180294B60.c)
 *     sub_180294C4A @ 0x180294C4A (sub_180294C4A.c)
 *     sub_180294F70 @ 0x180294F70 (sub_180294F70.c)
 *     sub_18029505D @ 0x18029505D (sub_18029505D.c)
 *     sub_1802950E0 @ 0x1802950E0 (sub_1802950E0.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_69 @ 0x1802951D8 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_69.c)
 *     sub_180295240 @ 0x180295240 (sub_180295240.c)
 *     ?dtor$0@?0??GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_7 @ 0x180295367 (-dtor$0@-0--GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_7.c)
 *     sub_1802953D0 @ 0x1802953D0 (sub_1802953D0.c)
 *     sub_1802954BD @ 0x1802954BD (sub_1802954BD.c)
 *     sub_1802955B0 @ 0x1802955B0 (sub_1802955B0.c)
 *     sub_18029569D @ 0x18029569D (sub_18029569D.c)
 *     sub_1802957E0 @ 0x1802957E0 (sub_1802957E0.c)
 *     sub_1802958B8 @ 0x1802958B8 (sub_1802958B8.c)
 *     sub_1802958E0 @ 0x1802958E0 (sub_1802958E0.c)
 *     unknown_libname_225 @ 0x180295A00 (unknown_libname_225.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18029452C(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)a1;
  if ( v2 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 32LL))(v2, *(unsigned int *)(a1 + 8));
  return sub_18001D3AC((__int64 *)a1);
}

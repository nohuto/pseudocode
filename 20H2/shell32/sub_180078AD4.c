/*
 * XREFs of sub_180078AD4 @ 0x180078AD4
 * Callers:
 *     sub_1800790E0 @ 0x1800790E0 (sub_1800790E0.c)
 *     sub_1801FEC88 @ 0x1801FEC88 (sub_1801FEC88.c)
 *     sub_180540600 @ 0x180540600 (sub_180540600.c)
 * Callees:
 *     ?StealUnrealizedChore@ScheduleGroupBase@details@Concurrency@@IEAAPEAV_UnrealizedChore@23@XZ @ 0x180078B3C (-StealUnrealizedChore@ScheduleGroupBase@details@Concurrency@@IEAAPEAV_UnrealizedChore@23@XZ.c)
 */

__int64 __fastcall sub_180078AD4(HMENU hmenu, char a2, unsigned int a3, int a4, int a5)
{
  if ( (a2 & 1) == 0 && a4 - 5 > a3 && a5 == 1 )
  {
    while ( DeleteMenu(hmenu, a4 - 4, 0) )
      ;
  }
  Concurrency::details::ScheduleGroupBase::StealUnrealizedChore(hmenu);
  return 0LL;
}

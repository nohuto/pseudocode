/*
 * XREFs of sub_1801B973C @ 0x1801B973C
 * Callers:
 *     sub_18013DF94 @ 0x18013DF94 (sub_18013DF94.c)
 *     sub_180475B44 @ 0x180475B44 (sub_180475B44.c)
 *     ?dtor$0@?0??set@?$task_completion_event@U?$pair@EPEAV_CancellationTokenState@details@Concurrency@@@std@@@Concurrency@@QEBA_NU?$pair@EPEAV_CancellationTokenState@details@Concurrency@@@std@@@Z@4HA_6 @ 0x1804C383A (-dtor$0@-0--set@-$task_completion_event@U-$pair@EPEAV_CancellationTokenState@detail_ea_1804C383A.c)
 *     sub_1804C69E4 @ 0x1804C69E4 (sub_1804C69E4.c)
 *     sub_1804CA42F @ 0x1804CA42F (sub_1804CA42F.c)
 * Callees:
 *     sub_1800B8BD0 @ 0x1800B8BD0 (sub_1800B8BD0.c)
 */

BOOL __fastcall sub_1801B973C(void **a1)
{
  void *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return sub_1800B8BD0(v1);
  return result;
}

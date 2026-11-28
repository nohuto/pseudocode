/*
 * XREFs of sub_180244C08 @ 0x180244C08
 * Callers:
 *     ?dtor$1@?0??set@?$task_completion_event@U?$pair@EPEAV_CancellationTokenState@details@Concurrency@@@std@@@Concurrency@@QEBA_NU?$pair@EPEAV_CancellationTokenState@details@Concurrency@@@std@@@Z@4HA_0 @ 0x180245352 (-dtor$1@-0--set@-$task_completion_event@U-$pair@EPEAV_CancellationTokenState@detail_ea_180245352.c)
 * Callees:
 *     FreeLibrary_0 @ 0x1805259DC (FreeLibrary_0.c)
 */

BOOL __fastcall sub_180244C08(HMODULE *a1)
{
  HMODULE v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return FreeLibrary_0(v1);
  return result;
}

/*
 * XREFs of _dynamic_atexit_destructor_for__g_diagTrackActiveEvent__ @ 0x1802CB170
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18011C100 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall dynamic_atexit_destructor_for__g_diagTrackActiveEvent__(__int64 a1, void *a2)
{
  if ( g_diagTrackActiveEvent )
    wil::details::CloseHandle(g_diagTrackActiveEvent, a2);
}

/*
 * XREFs of sub_18052D230 @ 0x18052D230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18052D230(__int64 a1)
{
  DWORD CurrentProcessId; // eax

  CurrentProcessId = GetCurrentProcessId();
  if ( AllowSetForegroundWindow(CurrentProcessId) )
    return sub_18052D7D4(a1, 407LL);
  else
    return 1LL;
}

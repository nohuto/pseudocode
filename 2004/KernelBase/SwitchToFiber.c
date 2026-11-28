/*
 * XREFs of SwitchToFiber @ 0x18006B260
 * Callers:
 *     <none>
 * Callees:
 *     SwitchToFiberContext @ 0x180092540 (SwitchToFiberContext.c)
 */

void __stdcall SwitchToFiber(LPVOID lpFiber)
{
  if ( lpFiber != NtCurrentTeb()->NtTib.FiberData )
  {
    if ( *((_QWORD *)lpFiber + 164) != ((unsigned __int64)lpFiber ^ BasepFiberCookie ^ *((_QWORD *)lpFiber + 2)) )
      __fastfail(0xCu);
    SwitchToFiberContext();
  }
}

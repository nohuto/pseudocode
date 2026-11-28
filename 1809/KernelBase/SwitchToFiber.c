/*
 * XREFs of SwitchToFiber @ 0x18006B3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall SwitchToFiber(LPVOID lpFiber)
{
  if ( *((_QWORD *)lpFiber + 164) != ((unsigned __int64)lpFiber ^ BasepFiberCookie ^ *((_QWORD *)lpFiber + 2)) )
    __fastfail(0xCu);
  SwitchToFiberContext();
}

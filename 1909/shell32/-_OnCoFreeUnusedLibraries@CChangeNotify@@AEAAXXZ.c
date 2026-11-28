/*
 * XREFs of ?_OnCoFreeUnusedLibraries@CChangeNotify@@AEAAXXZ @ 0x180050AB0
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180097990 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CChangeNotify::_OnCoFreeUnusedLibraries(HWND *this)
{
  KillTimer(this[3], 3uLL);
  CoFreeUnusedLibraries();
  RtlFlushHeaps();
  *((_BYTE *)this + 104) = 0;
}

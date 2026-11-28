/*
 * XREFs of ?UpdatePersonalizationWindowsProc@@YAHPEAUHWND__@@_J@Z @ 0x180540520
 * Callers:
 *     <none>
 * Callees:
 *     IsNamedWindow @ 0x180405250 (IsNamedWindow.c)
 */

__int64 __fastcall UpdatePersonalizationWindowsProc(HWND a1, __int64 a2)
{
  if ( (unsigned int)IsNamedWindow(a1, L"PersonalizationThemeChangeListener") )
    PostMessageW(a1, 0x401u, *(_QWORD *)a2, *(_QWORD *)(a2 + 8));
  return 1LL;
}

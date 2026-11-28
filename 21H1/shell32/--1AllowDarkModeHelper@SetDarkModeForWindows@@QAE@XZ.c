/*
 * XREFs of ??1AllowDarkModeHelper@SetDarkModeForWindows@@QAE@XZ @ 0x6996CF73
 * Callers:
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QAEJPAUHWND__@@_N@Z @ 0x698B1112 (-AllowDarkModeForWindow@SetDarkModeForWindows@@QAEJPAUHWND__@@_N@Z.c)
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
void __thiscall SetDarkModeForWindows::AllowDarkModeHelper::~AllowDarkModeHelper(HTHEME *this)
{
  int v1; // [esp-4h] [ebp-4h]

  if ( *this )
    AllowDarkModeForWindow(*this, *((unsigned __int8 *)this + 4), v1);
}

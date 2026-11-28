/*
 * XREFs of ?_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ @ 0x18009DF44
 * Callers:
 *     ?DUI_Shell32_EndDeferUninitialization@@YAXXZ @ 0x18009DEB0 (-DUI_Shell32_EndDeferUninitialization@@YAXXZ.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x18009DF08 (-UnInitializeDirectUI@@YAXXZ.c)
 * Callees:
 *     ?DUI_ShellStyleSheet_UninitProcess@@YAXXZ @ 0x18009DF64 (-DUI_ShellStyleSheet_UninitProcess@@YAXXZ.c)
 */

void _DUI_ShellStyleSheet_UninitProcessIfPossible(void)
{
  if ( !g_cDirectUIDeferred && !g_cDirectUIInitialized )
    DUI_ShellStyleSheet_UninitProcess();
}

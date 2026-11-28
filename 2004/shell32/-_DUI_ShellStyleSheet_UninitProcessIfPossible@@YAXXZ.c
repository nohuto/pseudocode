/*
 * XREFs of ?_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ @ 0x1801084CC
 * Callers:
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x180108480 (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_Shell32_EndDeferUninitialization@@YAXXZ @ 0x1801C2990 (-DUI_Shell32_EndDeferUninitialization@@YAXXZ.c)
 * Callees:
 *     ?DUI_ShellStyleSheet_UninitProcess@@YAXXZ @ 0x1801084F4 (-DUI_ShellStyleSheet_UninitProcess@@YAXXZ.c)
 */

void _DUI_ShellStyleSheet_UninitProcessIfPossible(void)
{
  if ( !g_cDirectUIInitialized && !g_cDirectUIDeferred )
    DUI_ShellStyleSheet_UninitProcess();
}

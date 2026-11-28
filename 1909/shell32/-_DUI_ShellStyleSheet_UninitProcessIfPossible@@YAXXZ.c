/*
 * XREFs of ?_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ @ 0x1800FC318
 * Callers:
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1800FC2CC (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_Shell32_EndDeferUninitialization@@YAXXZ @ 0x1801A0A20 (-DUI_Shell32_EndDeferUninitialization@@YAXXZ.c)
 * Callees:
 *     ?DUI_ShellStyleSheet_UninitProcess@@YAXXZ @ 0x1800FC340 (-DUI_ShellStyleSheet_UninitProcess@@YAXXZ.c)
 */

void _DUI_ShellStyleSheet_UninitProcessIfPossible(void)
{
  if ( !g_cDirectUIInitialized && !g_cDirectUIDeferred )
    DUI_ShellStyleSheet_UninitProcess();
}

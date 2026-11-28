/*
 * XREFs of SHUpdateRecycleBinIcon @ 0x18002CD60
 * Callers:
 *     ?_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z @ 0x18002BC3C (-_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z.c)
 *     ?_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z @ 0x1804C2F04 (-_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 SHUpdateRecycleBinIcon()
{
  return SHQueueUserWorkItem(_UpdateRecycleBinIconThread, 0LL, 0LL, 0LL, 0LL, 0LL, 16);
}

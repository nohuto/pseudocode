/*
 * XREFs of ?InitNew@CFolderShortcut@@UEAAJXZ @ 0x180395710
 * Callers:
 *     ?InitNew@CFolderShortcut@@W7EAAJXZ @ 0x18011F850 (-InitNew@CFolderShortcut@@W7EAAJXZ.c)
 * Callees:
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x180396C18 (-_ClearState@CFolderShortcut@@AEAAXXZ.c)
 */

__int64 __fastcall CFolderShortcut::InitNew(CFolderShortcut *this)
{
  CFolderShortcut::_ClearState((CFolderShortcut *)((char *)this - 56));
  return 0LL;
}

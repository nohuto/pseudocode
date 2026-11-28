/*
 * XREFs of ?Load@CFolderShortcut@@UEAAJPEBGK@Z @ 0x180332F00
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x180333EF4 (-_ClearState@CFolderShortcut@@AEAAXXZ.c)
 */

__int64 __fastcall CFolderShortcut::Load(CFolderShortcut *this, char *a2)
{
  CFolderShortcut::_ClearState((CFolderShortcut *)((char *)this - 32));
  StringCchCopyW((char *)this + 204, 260LL, a2);
  return CFolderShortcut::_LoadShortcut((CFolderShortcut *)((char *)this - 32));
}

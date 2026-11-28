/*
 * XREFs of ??$DPA_DeleteCB@UWALLPAPER_ENTRY@CModifiedState@@@@YGHPAUWALLPAPER_ENTRY@CModifiedState@@PAX@Z @ 0x69C88060
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

int __stdcall DPA_DeleteCB<CModifiedState::WALLPAPER_ENTRY>(void *p, void *pData)
{
  operator delete(p);
  return 1;
}

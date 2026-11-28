/*
 * XREFs of ??$DPA_DeleteCB@UWALLPAPER_ENTRY@CModifiedState@@@@YAHPEAUWALLPAPER_ENTRY@CModifiedState@@PEAX@Z @ 0x1804B3220
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall DPA_DeleteCB<CModifiedState::WALLPAPER_ENTRY>(void *p, void *pData)
{
  operator delete(p);
  return 1LL;
}

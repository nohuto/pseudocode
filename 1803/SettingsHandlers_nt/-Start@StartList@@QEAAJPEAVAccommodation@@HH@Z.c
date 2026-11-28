/*
 * XREFs of ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z @ 0x18022433C
 * Callers:
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x180072DFC (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x180224354 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x180224354 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 */

Start *__fastcall StartList::Start(Start *this, struct Accommodation *a2, void *a3)
{
  return (Start *)StartList::Start(this, a2, a3, (int)a3, 0);
}

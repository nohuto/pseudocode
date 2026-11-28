/*
 * XREFs of ??$DPA_DeleteCB@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@@YGHPAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@PAX@Z @ 0x69CF93C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall DPA_DeleteCB<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>(void *p, void *pData)
{
  HANDLE ProcessHeap; // eax

  if ( p )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, p);
  }
  return 1;
}

/*
 * XREFs of ?PhysicalPixelToRelative@ViewInfo@@QEBAJJ@Z @ 0x18024270C
 * Callers:
 *     ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z @ 0x1802489BC (-_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@M.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ViewInfo::PhysicalPixelToRelative(ViewInfo *this, int a2)
{
  return (unsigned int)(100 * a2) / *((_DWORD *)this + 24);
}

/*
 * XREFs of ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x180156A60
 * Callers:
 *     ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x1801EA2A0 (-Release@CCopyMoveToChooseFolder@@UEAAKXZ.c)
 *     ?Release@CPlayMusicCommand@@UEAAKXZ @ 0x1801EA300 (-Release@CPlayMusicCommand@@UEAAKXZ.c)
 *     ?Release@CCommandButtonSite@@UEAAKXZ @ 0x1802C7310 (-Release@CCommandButtonSite@@UEAAKXZ.c)
 *     ?Release@CDesktopIconPropSheetPage@@UEAAKXZ @ 0x18043CC60 (-Release@CDesktopIconPropSheetPage@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CNavigationSite **__fastcall CToggleRecyclePromptCommand::`vector deleting destructor'(CNavigationSite **this, char a2)
{
  *this = (CNavigationSite *)&CObjectWithSite::`vftable';
  SafeRelease<IUnknown>(this + 1);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}

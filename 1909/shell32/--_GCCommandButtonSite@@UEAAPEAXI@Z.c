/*
 * XREFs of ??_GCCommandButtonSite@@UEAAPEAXI@Z @ 0x1802344E0
 * Callers:
 *     ?Release@CPlayMusicCommand@@UEAAKXZ @ 0x1802389C0 (-Release@CPlayMusicCommand@@UEAAKXZ.c)
 *     ?Release@CCommandButtonSite@@UEAAKXZ @ 0x18032A710 (-Release@CCommandButtonSite@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CCommandButtonSite *__fastcall CCommandButtonSite::`scalar deleting destructor'(CCommandButtonSite *this, char a2)
{
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

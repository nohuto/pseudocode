/*
 * XREFs of ??_ECReadingPaneCallback@@UEAAPEAXI@Z @ 0x1803ECA8C
 * Callers:
 *     ?Release@CReadingPaneCallback@@UEAAKXZ @ 0x18000DA40 (-Release@CReadingPaneCallback@@UEAAKXZ.c)
 *     ??_ECReadingPaneCallback@@W7EAAPEAXI@Z @ 0x180121910 (--_ECReadingPaneCallback@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CReadingPaneCallback *__fastcall CReadingPaneCallback::`vector deleting destructor'(
        CReadingPaneCallback *this,
        char a2)
{
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

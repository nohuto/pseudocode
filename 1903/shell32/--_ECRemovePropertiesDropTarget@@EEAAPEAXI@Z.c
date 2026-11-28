/*
 * XREFs of ??_ECRemovePropertiesDropTarget@@EEAAPEAXI@Z @ 0x180304B60
 * Callers:
 *     ?Release@CRemovePropertiesDropTarget@@UEAAKXZ @ 0x1803059B0 (-Release@CRemovePropertiesDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CRemovePropertiesDropTarget *__fastcall CRemovePropertiesDropTarget::`vector deleting destructor'(
        CRemovePropertiesDropTarget *this,
        char a2)
{
  *((_QWORD *)this + 2) = &CRemovePropertiesDropTarget::`vftable'{for `IDropTarget'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

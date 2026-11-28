/*
 * XREFs of ??_GCCtrlMouseWheelHandler@@UEAAPEAXI@Z @ 0x180387F70
 * Callers:
 *     ??_ECCtrlMouseWheelHandler@@WBA@EAAPEAXI@Z @ 0x180120100 (--_ECCtrlMouseWheelHandler@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CCtrlMouseWheelHandler *__fastcall CCtrlMouseWheelHandler::`scalar deleting destructor'(
        CCtrlMouseWheelHandler *this,
        char a2)
{
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 3);
  *(_QWORD *)this = &CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

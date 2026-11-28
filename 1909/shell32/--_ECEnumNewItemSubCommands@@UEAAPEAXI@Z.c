/*
 * XREFs of ??_ECEnumNewItemSubCommands@@UEAAPEAXI@Z @ 0x18049C420
 * Callers:
 *     ?Release@CEnumNewItemSubCommands@@UEAAKXZ @ 0x18049F620 (-Release@CEnumNewItemSubCommands@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CEnumNewItemSubCommands *__fastcall CEnumNewItemSubCommands::`vector deleting destructor'(
        CEnumNewItemSubCommands *this,
        char a2)
{
  void *v4; // rcx

  v4 = (void *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  CoTaskMemFree(v4);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 4);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

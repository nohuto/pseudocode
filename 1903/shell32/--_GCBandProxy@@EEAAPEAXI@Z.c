/*
 * XREFs of ??_GCBandProxy@@EEAAPEAXI@Z @ 0x1800FB2F4
 * Callers:
 *     ?Release@CBandProxy@@UEAAKXZ @ 0x1800FB2C0 (-Release@CBandProxy@@UEAAKXZ.c)
 *     ??_ECBandProxy@@G7EAAPEAXI@Z @ 0x18011E020 (--_ECBandProxy@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D1C94 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CBandProxy *__fastcall CBandProxy::`scalar deleting destructor'(CBandProxy *this, char a2)
{
  *(_QWORD *)this = &CBandProxy::`vftable'{for `IShellBandProxy'};
  *((_QWORD *)this + 1) = &CBandProxy::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 3) = &CBandProxy::`vftable'{for `IServiceProvider'};
  SafeRelease<IShellItemArray>((__int64 *)this + 5);
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x30uLL);
  return this;
}

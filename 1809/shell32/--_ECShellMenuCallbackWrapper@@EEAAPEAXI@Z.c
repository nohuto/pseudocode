/*
 * XREFs of ??_ECShellMenuCallbackWrapper@@EEAAPEAXI@Z @ 0x18050B2D0
 * Callers:
 *     ??_ECShellMenuCallbackWrapper@@G7EAAPEAXI@Z @ 0x18012F2D0 (--_ECShellMenuCallbackWrapper@@G7EAAPEAXI@Z.c)
 *     ?Release@CShellMenuCallbackWrapper@@UEAAKXZ @ 0x18050BAF0 (-Release@CShellMenuCallbackWrapper@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

CShellMenuCallbackWrapper *__fastcall CShellMenuCallbackWrapper::`vector deleting destructor'(
        CShellMenuCallbackWrapper *this,
        char a2)
{
  *(_QWORD *)this = &CShellMenuCallbackWrapper::`vftable'{for `IShellMenuCallback'};
  *((_QWORD *)this + 1) = &CShellMenuCallbackWrapper::`vftable'{for `CObjectWithSite'};
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 2);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}

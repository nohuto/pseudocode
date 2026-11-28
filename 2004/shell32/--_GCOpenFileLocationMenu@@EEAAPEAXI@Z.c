/*
 * XREFs of ??_GCOpenFileLocationMenu@@EEAAPEAXI@Z @ 0x180323CA0
 * Callers:
 *     ?Release@COpenFileLocationMenu@@UEAAKXZ @ 0x1803244D0 (-Release@COpenFileLocationMenu@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

COpenFileLocationMenu *__fastcall COpenFileLocationMenu::`scalar deleting destructor'(
        COpenFileLocationMenu *this,
        char a2)
{
  *(_QWORD *)this = &COpenFileLocationMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &COpenFileLocationMenu::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 3) = &COpenFileLocationMenu::`vftable'{for `IShellExtInit'};
  SafeRelease<IShellView>((__int64 *)this + 5);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 1);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}

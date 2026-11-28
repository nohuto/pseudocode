/*
 * XREFs of ??_ECFolderWithCapabilitiesBase@@MEAAPEAXI@Z @ 0x1802CEFE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 */

CFolderWithCapabilitiesBase *__fastcall CFolderWithCapabilitiesBase::`vector deleting destructor'(
        CFolderWithCapabilitiesBase *this,
        char a2)
{
  *(_QWORD *)this = &CFolderWithCapabilitiesBase::`vftable';
  SafeRelease<IShellFolder3>((__int64 *)this + 2);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}

/*
 * XREFs of ??_ECFolderWithCapabilitiesBase@@MEAAPEAXI@Z @ 0x1803332F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D1C94 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CFolderWithCapabilitiesBase *__fastcall CFolderWithCapabilitiesBase::`vector deleting destructor'(
        CFolderWithCapabilitiesBase *this,
        char a2)
{
  *(_QWORD *)this = &CFolderWithCapabilitiesBase::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

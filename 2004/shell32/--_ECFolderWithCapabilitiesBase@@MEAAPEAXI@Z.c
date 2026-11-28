/*
 * XREFs of ??_ECFolderWithCapabilitiesBase@@MEAAPEAXI@Z @ 0x1803663C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18004ACC4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CFolderWithCapabilitiesBase *__fastcall CFolderWithCapabilitiesBase::`vector deleting destructor'(
        CFolderWithCapabilitiesBase *this,
        char a2)
{
  *(_QWORD *)this = &CFolderWithCapabilitiesBase::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 2);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}

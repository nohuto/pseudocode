/*
 * XREFs of ??_ECFolderSizeTreeWalkerCB@@UEAAPEAXI@Z @ 0x180464C30
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x180017150 (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CFolderContentsInfo **__fastcall CFolderSizeTreeWalkerCB::`vector deleting destructor'(
        CFolderContentsInfo **this,
        char a2)
{
  *this = (CFolderContentsInfo *)&CFolderSizeTreeWalkerCB::`vftable';
  CFolderContentsInfo::Release(this[2]);
  *this = (CFolderContentsInfo *)&CBaseTreeWalkerCB::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

/*
 * XREFs of ??_ECOpenWithExplorerCommand@@UEAAPEAXI@Z @ 0x18025AE20
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1COpenCommand@@UEAA@XZ @ 0x18025AB10 (--1COpenCommand@@UEAA@XZ.c)
 */

COpenWithExplorerCommand *__fastcall COpenWithExplorerCommand::`vector deleting destructor'(
        COpenWithExplorerCommand *this,
        char a2)
{
  COpenCommand::~COpenCommand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}

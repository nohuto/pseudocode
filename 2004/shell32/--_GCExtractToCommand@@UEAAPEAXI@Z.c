/*
 * XREFs of ??_GCExtractToCommand@@UEAAPEAXI@Z @ 0x1804BDD70
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1COpenCommand@@UEAA@XZ @ 0x18025AB10 (--1COpenCommand@@UEAA@XZ.c)
 */

CExtractToCommand *__fastcall CExtractToCommand::`scalar deleting destructor'(CExtractToCommand *this, char a2)
{
  COpenCommand::~COpenCommand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}

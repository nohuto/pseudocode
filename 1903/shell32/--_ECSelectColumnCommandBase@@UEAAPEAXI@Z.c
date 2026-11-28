/*
 * XREFs of ??_ECSelectColumnCommandBase@@UEAAPEAXI@Z @ 0x1802CD820
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExplorerCommandBase@@MEAA@XZ @ 0x18001F83C (--1CExplorerCommandBase@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CSelectColumnCommandBase *__fastcall CSelectColumnCommandBase::`vector deleting destructor'(
        CSelectColumnCommandBase *this,
        char a2)
{
  CExplorerCommandBase::~CExplorerCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

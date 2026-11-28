/*
 * XREFs of ??_ECSelectArrangeByColumnCommandBase@@UEAAPEAXI@Z @ 0x1802CD080
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExplorerCommandBase@@MEAA@XZ @ 0x18001404C (--1CExplorerCommandBase@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CSelectArrangeByColumnCommandBase *__fastcall CSelectArrangeByColumnCommandBase::`vector deleting destructor'(
        CSelectArrangeByColumnCommandBase *this,
        char a2)
{
  CExplorerCommandBase::~CExplorerCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

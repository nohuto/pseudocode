/*
 * XREFs of ??_GCItemCommandBase@@MEAAPEAXI@Z @ 0x1804750F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CItemCommandBase@@MEAA@XZ @ 0x180474B08 (--1CItemCommandBase@@MEAA@XZ.c)
 */

CItemCommandBase *__fastcall CItemCommandBase::`scalar deleting destructor'(CItemCommandBase *this, char a2)
{
  CItemCommandBase::~CItemCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

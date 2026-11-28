/*
 * XREFs of ??_ECToolbarMenu@@UEAAPEAXI@Z @ 0x180527FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CMenuToolbarBase@@UEAA@XZ @ 0x18051C0C8 (--1CMenuToolbarBase@@UEAA@XZ.c)
 */

CToolbarMenu *__fastcall CToolbarMenu::`vector deleting destructor'(CToolbarMenu *this, char a2)
{
  CMenuToolbarBase::~CMenuToolbarBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

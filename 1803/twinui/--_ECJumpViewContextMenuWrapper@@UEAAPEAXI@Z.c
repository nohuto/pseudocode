/*
 * XREFs of ??_ECJumpViewContextMenuWrapper@@UEAAPEAXI@Z @ 0x180216A90
 * Callers:
 *     ??_ECJumpViewContextMenuWrapper@@WBA@EAAPEAXI@Z @ 0x18006E8E0 (--_ECJumpViewContextMenuWrapper@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CJumpViewContextMenuWrapper@@UEAA@XZ @ 0x180216A20 (--1CJumpViewContextMenuWrapper@@UEAA@XZ.c)
 */

CJumpViewContextMenuWrapper *__fastcall CJumpViewContextMenuWrapper::`vector deleting destructor'(
        CJumpViewContextMenuWrapper *this,
        char a2)
{
  CJumpViewContextMenuWrapper::~CJumpViewContextMenuWrapper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

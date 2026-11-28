/*
 * XREFs of ??_ECJumpViewContextMenuWrapper@@UEAAPEAXI@Z @ 0x180285FC0
 * Callers:
 *     ??_ECJumpViewContextMenuWrapper@@WBA@EAAPEAXI@Z @ 0x1800BC240 (--_ECJumpViewContextMenuWrapper@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CJumpViewContextMenuWrapper@@UEAA@XZ @ 0x180285F40 (--1CJumpViewContextMenuWrapper@@UEAA@XZ.c)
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

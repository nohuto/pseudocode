/*
 * XREFs of ??_ECCscUiCmdObject_Sync@@UEAAPEAXI@Z @ 0x18025AC70
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CUICommandObject@@MEAA@XZ @ 0x18025AB34 (--1CUICommandObject@@MEAA@XZ.c)
 */

CCscUiCmdObject_Sync *__fastcall CCscUiCmdObject_Sync::`vector deleting destructor'(
        CCscUiCmdObject_Sync *this,
        char a2)
{
  CUICommandObject::~CUICommandObject(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}

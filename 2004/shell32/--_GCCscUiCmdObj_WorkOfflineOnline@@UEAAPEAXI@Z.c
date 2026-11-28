/*
 * XREFs of ??_GCCscUiCmdObj_WorkOfflineOnline@@UEAAPEAXI@Z @ 0x18025AC30
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CUICommandObject@@MEAA@XZ @ 0x18025AB34 (--1CUICommandObject@@MEAA@XZ.c)
 */

CCscUiCmdObj_WorkOfflineOnline *__fastcall CCscUiCmdObj_WorkOfflineOnline::`scalar deleting destructor'(
        CCscUiCmdObj_WorkOfflineOnline *this,
        char a2)
{
  CUICommandObject::~CUICommandObject(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}

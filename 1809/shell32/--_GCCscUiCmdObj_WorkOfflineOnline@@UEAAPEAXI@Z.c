/*
 * XREFs of ??_GCCscUiCmdObj_WorkOfflineOnline@@UEAAPEAXI@Z @ 0x18022F460
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CUICommandObject@@MEAA@XZ @ 0x18022F3A4 (--1CUICommandObject@@MEAA@XZ.c)
 */

CCscUiCmdObj_WorkOfflineOnline *__fastcall CCscUiCmdObj_WorkOfflineOnline::`scalar deleting destructor'(
        CCscUiCmdObj_WorkOfflineOnline *this,
        char a2)
{
  CUICommandObject::~CUICommandObject(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}

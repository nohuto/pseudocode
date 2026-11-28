/*
 * XREFs of ??_ECCscUiCmdObject_Sync@@UEAAPEAXI@Z @ 0x180234C20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CUICommandObject@@MEAA@XZ @ 0x1802348B0 (--1CUICommandObject@@MEAA@XZ.c)
 */

CCscUiCmdObject_Sync *__fastcall CCscUiCmdObject_Sync::`vector deleting destructor'(
        CCscUiCmdObject_Sync *this,
        char a2)
{
  CUICommandObject::~CUICommandObject(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

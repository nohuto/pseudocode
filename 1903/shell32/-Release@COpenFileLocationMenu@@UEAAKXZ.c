/*
 * XREFs of ?Release@COpenFileLocationMenu@@UEAAKXZ @ 0x1802F2AF0
 * Callers:
 *     ?Release@COpenFileLocationMenu@@WBA@EAAKXZ @ 0x18011E3F0 (-Release@COpenFileLocationMenu@@WBA@EAAKXZ.c)
 *     ?Release@COpenFileLocationMenu@@WBI@EAAKXZ @ 0x18011E400 (-Release@COpenFileLocationMenu@@WBI@EAAKXZ.c)
 *     COpenFileLocationMenu_CreateInstance @ 0x1802F34D0 (COpenFileLocationMenu_CreateInstance.c)
 * Callees:
 *     ??_GCOpenFileLocationMenu@@EEAAPEAXI@Z @ 0x1802F22E0 (--_GCOpenFileLocationMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall COpenFileLocationMenu::Release(COpenFileLocationMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    COpenFileLocationMenu::`scalar deleting destructor'(this, 1);
  return v1;
}

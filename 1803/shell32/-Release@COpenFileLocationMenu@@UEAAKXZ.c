/*
 * XREFs of ?Release@COpenFileLocationMenu@@UEAAKXZ @ 0x180291D60
 * Callers:
 *     ?Release@COpenFileLocationMenu@@WBA@EAAKXZ @ 0x1800F1370 (-Release@COpenFileLocationMenu@@WBA@EAAKXZ.c)
 *     ?Release@COpenFileLocationMenu@@WBI@EAAKXZ @ 0x1800F1380 (-Release@COpenFileLocationMenu@@WBI@EAAKXZ.c)
 *     COpenFileLocationMenu_CreateInstance @ 0x180292680 (COpenFileLocationMenu_CreateInstance.c)
 * Callees:
 *     ??_GCOpenFileLocationMenu@@EEAAPEAXI@Z @ 0x180291500 (--_GCOpenFileLocationMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall COpenFileLocationMenu::Release(COpenFileLocationMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    COpenFileLocationMenu::`scalar deleting destructor'(this, 1);
  return v1;
}

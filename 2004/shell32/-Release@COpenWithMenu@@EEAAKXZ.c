/*
 * XREFs of ?Release@COpenWithMenu@@EEAAKXZ @ 0x18009CE20
 * Callers:
 *     COpenWithMenu_CreateInstance @ 0x18009CD10 (COpenWithMenu_CreateInstance.c)
 *     ?Release@COpenWithMenu@@G7EAAKXZ @ 0x180132D80 (-Release@COpenWithMenu@@G7EAAKXZ.c)
 *     ?Release@COpenWithMenu@@GBA@EAAKXZ @ 0x180132D90 (-Release@COpenWithMenu@@GBA@EAAKXZ.c)
 *     ?Release@COpenWithMenu@@GCA@EAAKXZ @ 0x180132DA0 (-Release@COpenWithMenu@@GCA@EAAKXZ.c)
 *     ?Release@COpenWithMenu@@GCI@EAAKXZ @ 0x180132DB0 (-Release@COpenWithMenu@@GCI@EAAKXZ.c)
 * Callees:
 *     ??_GCOpenWithMenu@@MEAAPEAXI@Z @ 0x18009CE54 (--_GCOpenWithMenu@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall COpenWithMenu::Release(COpenWithMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v1 && this )
    COpenWithMenu::`scalar deleting destructor'(this, 1u);
  return v1;
}

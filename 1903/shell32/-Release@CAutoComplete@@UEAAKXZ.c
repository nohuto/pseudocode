/*
 * XREFs of ?Release@CAutoComplete@@UEAAKXZ @ 0x1800D2880
 * Callers:
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1800D1D08 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     CAutoComplete_CreateInstance @ 0x1800D20B0 (CAutoComplete_CreateInstance.c)
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x1800D4A40 (-_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ.c)
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800D54CC (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?Release@CAutoComplete@@W7EAAKXZ @ 0x18011FC70 (-Release@CAutoComplete@@W7EAAKXZ.c)
 *     ?Release@CAutoComplete@@WBA@EAAKXZ @ 0x18011FC80 (-Release@CAutoComplete@@WBA@EAAKXZ.c)
 *     ?Release@CAutoComplete@@WBI@EAAKXZ @ 0x18011FC90 (-Release@CAutoComplete@@WBI@EAAKXZ.c)
 *     ?Release@CAutoComplete@@WCA@EAAKXZ @ 0x18011FCA0 (-Release@CAutoComplete@@WCA@EAAKXZ.c)
 *     ?Release@CAutoComplete@@WCI@EAAKXZ @ 0x18011FCB0 (-Release@CAutoComplete@@WCI@EAAKXZ.c)
 *     ?Release@CAutoComplete@@WDI@EAAKXZ @ 0x18011FCC0 (-Release@CAutoComplete@@WDI@EAAKXZ.c)
 * Callees:
 *     ??_GCAutoComplete@@MEAAPEAXI@Z @ 0x1800D1CCC (--_GCAutoComplete@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CAutoComplete::Release(CAutoComplete *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
    CAutoComplete::`scalar deleting destructor'(this, 1);
  return v1;
}

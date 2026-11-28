/*
 * XREFs of ?Release@CRatingsControl@@UEAAKXZ @ 0x180399F90
 * Callers:
 *     ?Release@CRatingsControl@@W7EAAKXZ @ 0x180129EB0 (-Release@CRatingsControl@@W7EAAKXZ.c)
 *     ?Release@CRatingsControl@@WBA@EAAKXZ @ 0x180129EC0 (-Release@CRatingsControl@@WBA@EAAKXZ.c)
 *     ?Release@CRatingsControl@@WCI@EAAKXZ @ 0x180129ED0 (-Release@CRatingsControl@@WCI@EAAKXZ.c)
 *     ?Release@CRatingsControl@@WDA@EAAKXZ @ 0x180129EE0 (-Release@CRatingsControl@@WDA@EAAKXZ.c)
 *     ?Release@CRatingsControl@@WDI@EAAKXZ @ 0x180129EF0 (-Release@CRatingsControl@@WDI@EAAKXZ.c)
 *     ?Release@CRatingsControl@@WEA@EAAKXZ @ 0x180129F00 (-Release@CRatingsControl@@WEA@EAAKXZ.c)
 *     ?s_EditWindowProc@CRatingsControl@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18039B9B0 (-s_EditWindowProc@CRatingsControl@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     CRatingsControl_CreateInstance @ 0x18039BC60 (CRatingsControl_CreateInstance.c)
 * Callees:
 *     ??_GCRatingsControl@@EEAAPEAXI@Z @ 0x1803997A0 (--_GCRatingsControl@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CRatingsControl::Release(CRatingsControl *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v1 && this )
    CRatingsControl::`scalar deleting destructor'(this, 1);
  return v1;
}

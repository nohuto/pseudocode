/*
 * XREFs of ?Release@CExtractConstIcon@@UEAAKXZ @ 0x1800188F0
 * Callers:
 *     CExtractConstIcon_CreateInstance @ 0x1800187C0 (CExtractConstIcon_CreateInstance.c)
 *     ?Release@CExtractConstIcon@@W7EAAKXZ @ 0x180137A20 (-Release@CExtractConstIcon@@W7EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WBA@EAAKXZ @ 0x180137A30 (-Release@CExtractConstIcon@@WBA@EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WBI@EAAKXZ @ 0x180137A40 (-Release@CExtractConstIcon@@WBI@EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WCA@EAAKXZ @ 0x180137A50 (-Release@CExtractConstIcon@@WCA@EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WCI@EAAKXZ @ 0x180137A60 (-Release@CExtractConstIcon@@WCI@EAAKXZ.c)
 * Callees:
 *     ??_GCExtractConstIcon@@AEAAPEAXI@Z @ 0x180018920 (--_GCExtractConstIcon@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CExtractConstIcon::Release(CExtractConstIcon *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v2 && this )
    CExtractConstIcon::`scalar deleting destructor'(this, a2);
  return v2;
}

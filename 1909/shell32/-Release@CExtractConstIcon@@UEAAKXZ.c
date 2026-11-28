/*
 * XREFs of ?Release@CExtractConstIcon@@UEAAKXZ @ 0x18000AE80
 * Callers:
 *     CExtractConstIcon_CreateInstance @ 0x18000ADF0 (CExtractConstIcon_CreateInstance.c)
 *     ?Release@CExtractConstIcon@@W7EAAKXZ @ 0x180124220 (-Release@CExtractConstIcon@@W7EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WBA@EAAKXZ @ 0x180124230 (-Release@CExtractConstIcon@@WBA@EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WBI@EAAKXZ @ 0x180124240 (-Release@CExtractConstIcon@@WBI@EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WCA@EAAKXZ @ 0x180124250 (-Release@CExtractConstIcon@@WCA@EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WCI@EAAKXZ @ 0x180124260 (-Release@CExtractConstIcon@@WCI@EAAKXZ.c)
 * Callees:
 *     ??_GCExtractConstIcon@@AEAAPEAXI@Z @ 0x18000AEB0 (--_GCExtractConstIcon@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CExtractConstIcon::Release(CExtractConstIcon *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v2 && this )
    CExtractConstIcon::`scalar deleting destructor'(this, a2);
  return v2;
}

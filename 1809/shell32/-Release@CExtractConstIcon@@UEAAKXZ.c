/*
 * XREFs of ?Release@CExtractConstIcon@@UEAAKXZ @ 0x1804E3F00
 * Callers:
 *     ?Release@CExtractConstIcon@@W7EAAKXZ @ 0x18012E5A0 (-Release@CExtractConstIcon@@W7EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WBA@EAAKXZ @ 0x18012E5B0 (-Release@CExtractConstIcon@@WBA@EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WBI@EAAKXZ @ 0x18012E5C0 (-Release@CExtractConstIcon@@WBI@EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WCA@EAAKXZ @ 0x18012E5D0 (-Release@CExtractConstIcon@@WCA@EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WCI@EAAKXZ @ 0x18012E5E0 (-Release@CExtractConstIcon@@WCI@EAAKXZ.c)
 *     CExtractConstIcon_CreateInstance @ 0x1804E41D0 (CExtractConstIcon_CreateInstance.c)
 * Callees:
 *     ??_GCExtractConstIcon@@AEAAPEAXI@Z @ 0x1804E3A68 (--_GCExtractConstIcon@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CExtractConstIcon::Release(_RTL_CRITICAL_SECTION *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(&this[1].LockCount);
  if ( !v1 && this )
    CExtractConstIcon::`scalar deleting destructor'(this);
  return v1;
}

/*
 * XREFs of ?Release@CRTFPreviewHandler@@UEAAKXZ @ 0x1802E89B0
 * Callers:
 *     ?Release@CRTFPreviewHandler@@W7EAAKXZ @ 0x18011D090 (-Release@CRTFPreviewHandler@@W7EAAKXZ.c)
 *     ?Release@CRTFPreviewHandler@@WBA@EAAKXZ @ 0x18011D0A0 (-Release@CRTFPreviewHandler@@WBA@EAAKXZ.c)
 *     ?Release@CRTFPreviewHandler@@WBI@EAAKXZ @ 0x18011D0B0 (-Release@CRTFPreviewHandler@@WBI@EAAKXZ.c)
 *     ?CreateInstance@CRTFPreviewHandler@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1802E85A8 (-CreateInstance@CRTFPreviewHandler@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_GCRTFPreviewHandler@@AEAAPEAXI@Z @ 0x1802E852C (--_GCRTFPreviewHandler@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CRTFPreviewHandler::Release(CRTFPreviewHandler *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CRTFPreviewHandler::`scalar deleting destructor'(this);
  return v1;
}

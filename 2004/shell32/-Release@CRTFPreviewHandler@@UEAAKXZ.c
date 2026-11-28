/*
 * XREFs of ?Release@CRTFPreviewHandler@@UEAAKXZ @ 0x18031A440
 * Callers:
 *     ?Release@CRTFPreviewHandler@@W7EAAKXZ @ 0x180130CD0 (-Release@CRTFPreviewHandler@@W7EAAKXZ.c)
 *     ?Release@CRTFPreviewHandler@@WBA@EAAKXZ @ 0x180130CE0 (-Release@CRTFPreviewHandler@@WBA@EAAKXZ.c)
 *     ?Release@CRTFPreviewHandler@@WBI@EAAKXZ @ 0x180130CF0 (-Release@CRTFPreviewHandler@@WBI@EAAKXZ.c)
 *     ?CreateInstance@CRTFPreviewHandler@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18031A040 (-CreateInstance@CRTFPreviewHandler@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_GCRTFPreviewHandler@@AEAAPEAXI@Z @ 0x180319FBC (--_GCRTFPreviewHandler@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CRTFPreviewHandler::Release(CRTFPreviewHandler *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CRTFPreviewHandler::`scalar deleting destructor'(this);
  return v1;
}

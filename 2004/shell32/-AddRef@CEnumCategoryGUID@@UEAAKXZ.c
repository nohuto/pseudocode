/*
 * XREFs of ?AddRef@CEnumCategoryGUID@@UEAAKXZ @ 0x1800DA2F0
 * Callers:
 *     ?AddRef@CUICommand@@WBI@EAAKXZ @ 0x18012DEE0 (-AddRef@CUICommand@@WBI@EAAKXZ.c)
 *     ?AddRef@CUICommand@@WCI@EAAKXZ @ 0x18012DEF0 (-AddRef@CUICommand@@WCI@EAAKXZ.c)
 *     ?AddRef@CUICommand@@WDA@EAAKXZ @ 0x18012DF00 (-AddRef@CUICommand@@WDA@EAAKXZ.c)
 *     ?AddRef@CCtrlMouseWheelHandler@@WBA@EAAKXZ @ 0x180130180 (-AddRef@CCtrlMouseWheelHandler@@WBA@EAAKXZ.c)
 *     ?AddRef@CPreviewThumbnailDevirtualizeSelectionWorkItem@@WEA@EAAKXZ @ 0x180135090 (-AddRef@CPreviewThumbnailDevirtualizeSelectionWorkItem@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumCategoryGUID::AddRef(CEnumCategoryGUID *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 2);
}

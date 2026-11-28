/*
 * XREFs of ?AddRef@CEnumCategoryGUID@@UEAAKXZ @ 0x1800CD3F0
 * Callers:
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x180058FC0 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     ?AddRef@CUICommand@@WBI@EAAKXZ @ 0x18011AFB0 (-AddRef@CUICommand@@WBI@EAAKXZ.c)
 *     ?AddRef@CUICommand@@WCI@EAAKXZ @ 0x18011AFC0 (-AddRef@CUICommand@@WCI@EAAKXZ.c)
 *     ?AddRef@CUICommand@@WDA@EAAKXZ @ 0x18011AFD0 (-AddRef@CUICommand@@WDA@EAAKXZ.c)
 *     ?AddRef@CCtrlMouseWheelHandler@@WBA@EAAKXZ @ 0x18011D100 (-AddRef@CCtrlMouseWheelHandler@@WBA@EAAKXZ.c)
 *     ?AddRef@CPreviewThumbnailDevirtualizeSelectionWorkItem@@WEA@EAAKXZ @ 0x180122360 (-AddRef@CPreviewThumbnailDevirtualizeSelectionWorkItem@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumCategoryGUID::AddRef(CEnumCategoryGUID *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 2);
}

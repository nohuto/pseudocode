/*
 * XREFs of ?AddRef@CEnumCategoryGUID@@UEAAKXZ @ 0x1800D1DE0
 * Callers:
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x18003E830 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     ?AddRef@CUICommand@@WBI@EAAKXZ @ 0x180124910 (-AddRef@CUICommand@@WBI@EAAKXZ.c)
 *     ?AddRef@CUICommand@@WCI@EAAKXZ @ 0x180124920 (-AddRef@CUICommand@@WCI@EAAKXZ.c)
 *     ?AddRef@CUICommand@@WDA@EAAKXZ @ 0x180124930 (-AddRef@CUICommand@@WDA@EAAKXZ.c)
 *     ?AddRef@CCtrlMouseWheelHandler@@WBA@EAAKXZ @ 0x180126880 (-AddRef@CCtrlMouseWheelHandler@@WBA@EAAKXZ.c)
 *     ?AddRef@CPreviewThumbnailDevirtualizeSelectionWorkItem@@WEA@EAAKXZ @ 0x18012BB30 (-AddRef@CPreviewThumbnailDevirtualizeSelectionWorkItem@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumCategoryGUID::AddRef(CEnumCategoryGUID *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 2);
}

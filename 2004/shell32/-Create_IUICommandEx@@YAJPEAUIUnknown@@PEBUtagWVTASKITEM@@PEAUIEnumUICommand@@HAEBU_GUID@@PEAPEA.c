/*
 * XREFs of ?Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEAX@Z @ 0x1801048C0
 * Callers:
 *     ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z @ 0x180104834 (-CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Next@CEnumUICommand@@AEAAJKAEBU_GUID@@PEAPEAXPEAK@Z @ 0x18024F53C (-_Next@CEnumUICommand@@AEAAJKAEBU_GUID@@PEAPEAXPEAK@Z.c)
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x18025C200 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 *     PlaceTasksUnderHeader @ 0x180266AB0 (PlaceTasksUnderHeader.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ??0CUICommand@@IEAA@PEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@@Z @ 0x1801049A4 (--0CUICommand@@IEAA@PEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@@Z.c)
 *     ?Release@CUIElement@@UEAAKXZ @ 0x1801071D0 (-Release@CUIElement@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Create_IUICommandEx(
        struct IUnknown *a1,
        const struct tagWVTASKITEM *a2,
        struct IEnumUICommand *a3,
        int a4,
        IID *riid,
        void **ppv)
{
  CUICommand *v10; // rax
  CUICommand *v11; // rbx
  unsigned int v12; // edi

  *ppv = 0LL;
  if ( a2 )
  {
    v10 = (CUICommand *)operator new(0x58uLL);
    if ( v10 )
      v11 = CUICommand::CUICommand(v10, a1, a2, a3);
    else
      v11 = 0LL;
    if ( v11 )
    {
      *((_DWORD *)v11 + 20) |= a4;
      v12 = QISearch(v11, &stru_1805A3D20, riid, ppv);
      CUIElement::Release((CUICommand *)((char *)v11 + 8));
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v12;
}

/*
 * XREFs of ?Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEAX@Z @ 0x1800C6E30
 * Callers:
 *     ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C6D64 (-CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Next@CEnumUICommand@@AEAAJKAEBU_GUID@@PEAPEAXPEAK@Z @ 0x1801DB494 (-_Next@CEnumUICommand@@AEAAJKAEBU_GUID@@PEAPEAXPEAK@Z.c)
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x1801E6BD0 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 *     PlaceTasksUnderHeader @ 0x1801F0CC0 (PlaceTasksUnderHeader.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CUICommand@@IEAA@PEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@@Z @ 0x1800C6FB8 (--0CUICommand@@IEAA@PEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@@Z.c)
 *     ?Release@CUIElement@@UEAAKXZ @ 0x1800C71C0 (-Release@CUIElement@@UEAAKXZ.c)
 */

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
    v10 = (CUICommand *)DirectUI::HAllocAndZero((DirectUI *)0x58);
    if ( v10 )
      v11 = CUICommand::CUICommand(v10, a1, a2, a3);
    else
      v11 = 0LL;
    if ( v11 )
    {
      *((_DWORD *)v11 + 20) |= a4;
      v12 = QISearch(v11, &stru_1804EF520, riid, ppv);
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

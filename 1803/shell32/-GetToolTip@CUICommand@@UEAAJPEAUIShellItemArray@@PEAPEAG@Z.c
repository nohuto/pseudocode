/*
 * XREFs of ?GetToolTip@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1800C7100
 * Callers:
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x1800C6B34 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 * Callees:
 *     ?_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z @ 0x1800C72B4 (-_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z.c)
 */

int __fastcall CUICommand::GetToolTip(CUICommand *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  return CWVTASKITEM::_get_String(
           this,
           *((const struct tagWVTASKITEM **)this - 4),
           *(_DWORD *)(*((_QWORD *)this - 4) + 32LL),
           a3,
           0x400u,
           0,
           SIID_DOCNOASSOC);
}

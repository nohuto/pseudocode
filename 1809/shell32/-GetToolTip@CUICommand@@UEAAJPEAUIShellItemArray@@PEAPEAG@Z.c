/*
 * XREFs of ?GetToolTip@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180108EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z @ 0x180100784 (-_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z.c)
 */

__int64 __fastcall CUICommand::GetToolTip(CUICommand *this, struct IShellItemArray *a2, unsigned __int16 **a3)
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

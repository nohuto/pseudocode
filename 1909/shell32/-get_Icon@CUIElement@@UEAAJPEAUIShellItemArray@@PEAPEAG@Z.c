/*
 * XREFs of ?get_Icon@CUIElement@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180228CF0
 * Callers:
 *     ?get_Icon@CUICommand@@WCI@EAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18011A460 (-get_Icon@CUICommand@@WCI@EAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z @ 0x1800F9BDC (-_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z.c)
 */

__int64 __fastcall CUIElement::get_Icon(
        const struct tagWVTASKITEM **this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  return CWVTASKITEM::_get_String(
           (CWVTASKITEM *)this,
           this[2],
           *((_DWORD *)this[2] + 9),
           a3,
           0,
           1,
           (enum SHSTOCKICONID)*((_DWORD *)this[2] + 14));
}

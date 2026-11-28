/*
 * XREFs of ?get_Name@CUIElement@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18014C050
 * Callers:
 *     ?get_Name@CUICommand@@WCI@EAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1800EEA60 (-get_Name@CUICommand@@WCI@EAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z @ 0x1800C72B4 (-_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z.c)
 */

__int64 __fastcall CUIElement::get_Name(CUIElement *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  __int64 v3; // rbx
  int SelectionStateFromItemArray; // eax
  int v6; // ecx
  unsigned __int64 v7; // rcx
  unsigned int v9; // r8d

  v3 = *((_QWORD *)this + 2);
  SelectionStateFromItemArray = GetSelectionStateFromItemArray(a2);
  v6 = SelectionStateFromItemArray;
  if ( SelectionStateFromItemArray == 2 && !*(_DWORD *)(v3 + 16)
    || SelectionStateFromItemArray == 3 && !*(_DWORD *)(v3 + 20)
    || SelectionStateFromItemArray == 4 && !*(_DWORD *)(v3 + 24)
    || SelectionStateFromItemArray == 5 && !*(_DWORD *)(v3 + 28) )
  {
    v6 = 1;
  }
  v7 = (unsigned int)(v6 - 2);
  if ( (_DWORD)v7 )
  {
    v7 = (unsigned int)(v7 - 1);
    if ( (_DWORD)v7 )
    {
      v7 = (unsigned int)(v7 - 1);
      if ( (_DWORD)v7 )
      {
        if ( (_DWORD)v7 != 1 )
        {
          *a3 = 0LL;
          return 2147500033LL;
        }
        v9 = *(_DWORD *)(v3 + 28);
      }
      else
      {
        v9 = *(_DWORD *)(v3 + 24);
      }
    }
    else
    {
      v9 = *(_DWORD *)(v3 + 20);
    }
  }
  else
  {
    v9 = *(_DWORD *)(v3 + 16);
  }
  return CWVTASKITEM::_get_String(
           (CWVTASKITEM *)v7,
           (const struct tagWVTASKITEM *)v3,
           v9,
           a3,
           0x104u,
           0,
           SIID_DOCNOASSOC);
}

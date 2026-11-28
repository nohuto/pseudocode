/*
 * XREFs of ?_UpdateSelection@CDropListControlBase@@AEAAJXZ @ 0x180263278
 * Callers:
 *     ?_SetIndex@CDropListControlBase@@IEAAJHI@Z @ 0x180262E94 (-_SetIndex@CDropListControlBase@@IEAAJHI@Z.c)
 *     ?v_Cancel@CDropListControlBase@@MEAAXXZ @ 0x180263AF0 (-v_Cancel@CDropListControlBase@@MEAAXXZ.c)
 *     ?v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x180263C90 (-v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDropListControlBase::_UpdateSelection(CDropListControlBase *this)
{
  int v1; // eax
  HWND v2; // rcx

  v1 = 0;
  if ( *((_QWORD *)this + 41) )
  {
    if ( *((_DWORD *)this + 89) )
      v1 = *((_DWORD *)this + 88);
    SendMessageW(*((HWND *)this + 41), 0x14Eu, v1, 0LL);
  }
  else
  {
    v2 = (HWND)*((_QWORD *)this + 14);
    if ( v2 )
      InvalidateRect(v2, 0LL, 1);
  }
  return 0LL;
}

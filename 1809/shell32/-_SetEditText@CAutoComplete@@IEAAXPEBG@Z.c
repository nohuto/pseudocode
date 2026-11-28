/*
 * XREFs of ?_SetEditText@CAutoComplete@@IEAAXPEBG@Z @ 0x180375BE8
 * Callers:
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x1800EEFF0 (-_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800EF488 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?_UpdateText@CAutoComplete@@IEAAXHHPEBG0@Z @ 0x180375C6C (-_UpdateText@CAutoComplete@@IEAAXHHPEBG0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoComplete::_SetEditText(CAutoComplete *this, const unsigned __int16 *a2)
{
  HWND v3; // rcx

  if ( a2 )
  {
    *((_DWORD *)this + 331) |= 2u;
    v3 = (HWND)*((_QWORD *)this + 141);
    if ( *a2 == 1 )
    {
      SetWindowTextW(v3, &pszStart);
    }
    else
    {
      SetWindowTextW(v3, a2);
      SendMessageW(*((HWND *)this + 141), 0xB9u, 1uLL, 0LL);
    }
    *((_DWORD *)this + 331) &= ~2u;
  }
}

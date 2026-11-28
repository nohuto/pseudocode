/*
 * XREFs of ?_SetEditText@CAutoComplete@@IEAAXPEBG@Z @ 0x1803132AC
 * Callers:
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x1800CCE9C (-_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800CE980 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?_UpdateText@CAutoComplete@@IEAAXHHPEBG0@Z @ 0x180313318 (-_UpdateText@CAutoComplete@@IEAAXHHPEBG0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoComplete::_SetEditText(CAutoComplete *this, const unsigned __int16 *a2)
{
  HWND v3; // rcx

  if ( a2 )
  {
    *((_DWORD *)this + 329) |= 2u;
    v3 = (HWND)*((_QWORD *)this + 140);
    if ( *a2 == 1 )
    {
      SetWindowTextW(v3, &pszStart);
    }
    else
    {
      SetWindowTextW(v3, a2);
      SendMessageW(*((HWND *)this + 140), 0xB9u, 1uLL, 0LL);
    }
    *((_DWORD *)this + 329) &= ~2u;
  }
}

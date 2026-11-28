/*
 * XREFs of ?_RemoveCompletion@CAutoComplete@@IEAAXXZ @ 0x1800EFD00
 * Callers:
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1800EFB98 (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?Show@CAutoComplete@@UEAAJH@Z @ 0x180374D80 (-Show@CAutoComplete@@UEAAJH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoComplete::_RemoveCompletion(HWND *this)
{
  if ( (*((_BYTE *)this + 1252) & 8) != 0 )
  {
    SendMessageW(this[141], 0xC2u, 0LL, (LPARAM)&pszStart);
    *((_DWORD *)this + 313) &= ~8u;
  }
}

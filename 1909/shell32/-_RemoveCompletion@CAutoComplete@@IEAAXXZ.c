/*
 * XREFs of ?_RemoveCompletion@CAutoComplete@@IEAAXXZ @ 0x1800D46D8
 * Callers:
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1800D457C (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?Show@CAutoComplete@@UEAAJH@Z @ 0x180379F00 (-Show@CAutoComplete@@UEAAJH@Z.c)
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

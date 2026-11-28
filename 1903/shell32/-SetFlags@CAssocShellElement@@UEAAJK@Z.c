/*
 * XREFs of ?SetFlags@CAssocShellElement@@UEAAJK@Z @ 0x1800CDFF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocShellElement::SetFlags(CAssocShellElement *this, int a2)
{
  *((_DWORD *)this + 38) = a2;
  return 0LL;
}

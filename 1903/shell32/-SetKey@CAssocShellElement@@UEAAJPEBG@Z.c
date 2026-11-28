/*
 * XREFs of ?SetKey@CAssocShellElement@@UEAAJPEBG@Z @ 0x18009BC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CAssocShellElement::SetKey(CAssocShellElement *this, const unsigned __int16 *a2)
{
  return CAssocShellElement::SetKeyInternal((CAssocShellElement *)((char *)this - 40), a2);
}

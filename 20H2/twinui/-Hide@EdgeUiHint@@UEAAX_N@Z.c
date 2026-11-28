/*
 * XREFs of ?Hide@EdgeUiHint@@UEAAX_N@Z @ 0x1801DDA20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall EdgeUiHint::Hide(EdgeUiHint *this, char a2)
{
  EdgeUiHint::DestroyHint((EdgeUiHint *)((char *)this - 24), a2);
}

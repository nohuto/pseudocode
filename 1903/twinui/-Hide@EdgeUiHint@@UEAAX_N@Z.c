/*
 * XREFs of ?Hide@EdgeUiHint@@UEAAX_N@Z @ 0x1801FA3B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall EdgeUiHint::Hide(EdgeUiHint *this, bool immediate)
{
  EdgeUiHint::DestroyHint((EdgeUiHint *)((char *)this - 24), immediate);
}

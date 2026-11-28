/*
 * XREFs of ??$SafeRelease@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x1802F0D30
 * Callers:
 *     ??_ECAnimationCallback@@UEAAPEAXI@Z @ 0x1802F0EF0 (--_ECAnimationCallback@@UEAAPEAXI@Z.c)
 *     ?HideElementOnAnimationComplete@CAnimationCallback@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1802F10A0 (-HideElementOnAnimationComplete@CAnimationCallback@@QEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SafeRelease<DirectUI::Element>(DirectUI::Element **a1)
{
  DirectUI::Element *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DirectUI::Element::Release(v1);
  return (int)v1;
}

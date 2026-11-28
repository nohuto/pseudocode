/*
 * XREFs of ??$SafeDestroy@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x180330EB0
 * Callers:
 *     ?reset@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@Z @ 0x180333A34 (-reset@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@.c)
 *     ?OnDestroy@FlowUIBase@@UEAAXXZ @ 0x1803A50F0 (-OnDestroy@FlowUIBase@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall SafeDestroy<DirectUI::Element>(DirectUI::Element **pp)
{
  DirectUI::Element *v1; // rax

  v1 = *pp;
  if ( *pp )
  {
    *pp = 0LL;
    DirectUI::Element::Destroy(v1, 1);
  }
}

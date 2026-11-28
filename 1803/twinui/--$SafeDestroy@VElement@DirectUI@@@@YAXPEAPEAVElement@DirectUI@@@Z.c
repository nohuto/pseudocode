/*
 * XREFs of ??$SafeDestroy@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x1802A95F4
 * Callers:
 *     ?_Delete@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ @ 0x1802AB6E0 (-_Delete@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ.c)
 *     ?OnDestroy@FlowUIBase@@UEAAXXZ @ 0x180321E70 (-OnDestroy@FlowUIBase@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall SafeDestroy<DirectUI::Element>(DirectUI::Element **a1)
{
  DirectUI::Element *v1; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    LODWORD(v1) = DirectUI::Element::Destroy(v1, 1);
  }
  return (int)v1;
}

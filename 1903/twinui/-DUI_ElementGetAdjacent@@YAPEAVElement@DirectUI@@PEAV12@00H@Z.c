/*
 * XREFs of ?DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z @ 0x18042F130
 * Callers:
 *     ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802AD880 (-OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AEAAXI@Z @ 0x1802B1248 (-_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AEAAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

DirectUI::Element *__fastcall DUI_ElementGetAdjacent(
        DirectUI::Element *pe,
        DirectUI::Element *peFrom,
        DirectUI::Element *peRef,
        unsigned int iNavDir)
{
  DirectUI::Element *result; // rax
  DirectUI::NavReference nr; // [rsp+30h] [rbp-28h] BYREF

  result = 0LL;
  if ( pe )
  {
    DirectUI::NavReference::Init(&nr, peRef, 0LL);
    return pe->GetAdjacent(pe, peFrom, iNavDir, &nr, 1);
  }
  return result;
}

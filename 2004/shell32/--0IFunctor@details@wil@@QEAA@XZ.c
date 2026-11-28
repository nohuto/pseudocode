/*
 * XREFs of ??0IFunctor@details@wil@@QEAA@XZ @ 0x1801E259C
 * Callers:
 *     ?OnEvent@CNavigateButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18055E2D0 (-OnEvent@CNavigateButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z @ 0x18055F6D8 (-Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

wil::details::IFunctor *__fastcall wil::details::IFunctor::IFunctor(wil::details::IFunctor *this)
{
  *(_QWORD *)this = &wil::details::IFunctor::`vftable';
  return this;
}

/*
 * XREFs of ??0IFunctor@details@wil@@QAE@XZ @ 0x69A3AD63
 * Callers:
 *     ?OnEvent@CNavigateButton@@UAEXPAUEvent@DirectUI@@@Z @ 0x69CF17E0 (-OnEvent@CNavigateButton@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?Invoke@CControlPanelNavLinkCommand@@QAEJPAUHWND__@@PAUIUnknown@@@Z @ 0x69CF25EC (-Invoke@CControlPanelNavLinkCommand@@QAEJPAUHWND__@@PAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

wil::details::IFunctor *__thiscall wil::details::IFunctor::IFunctor(wil::details::IFunctor *this)
{
  *(_DWORD *)this = &CInitializationVisibilityUpdater::`vftable';
  return this;
}

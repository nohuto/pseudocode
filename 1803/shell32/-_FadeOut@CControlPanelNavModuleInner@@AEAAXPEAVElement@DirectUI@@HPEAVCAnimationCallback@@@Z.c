/*
 * XREFs of ?_FadeOut@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@HPEAVCAnimationCallback@@@Z @ 0x180296520
 * Callers:
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x18029688C (-_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?HideElementOnAnimationComplete@CAnimationCallback@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1802959E8 (-HideElementOnAnimationComplete@CAnimationCallback@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     McTemplateU0d @ 0x180358AE4 (McTemplateU0d.c)
 */

void __fastcall CControlPanelNavModuleInner::_FadeOut(
        CControlPanelNavModuleInner *this,
        struct DirectUI::Element *a2,
        __int64 a3,
        struct CAnimationCallback *a4)
{
  if ( a2 )
  {
    if ( *((_BYTE *)this + 266) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0d(this, &Shell32_ControlPanel_NavPane_TransitionAnimation, 4LL);
      DirectUI::Element::SetAlpha(a2, 255);
      DirectUI::Element::SetAnimation(a2, 536871168);
      DirectUI::Element::SetAlpha(a2, 0);
      CAnimationCallback::HideElementOnAnimationComplete(a4, a2);
    }
    else
    {
      DirectUI::Element::SetLayoutPos(a2, -3);
    }
  }
}

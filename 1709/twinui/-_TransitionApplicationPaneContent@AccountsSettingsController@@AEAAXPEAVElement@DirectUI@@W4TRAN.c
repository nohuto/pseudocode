/*
 * XREFs of ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1803B1274
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x1803B0D38 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1801BB490 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ??1CEntranceAnimationScheduler@@QEAA@XZ @ 0x1803AC08C (--1CEntranceAnimationScheduler@@QEAA@XZ.c)
 *     ?AddElement@CEntranceAnimationScheduler@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1803AC380 (-AddElement@CEntranceAnimationScheduler@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?Animate@CEntranceAnimationScheduler@@QEAAJXZ @ 0x1803AC484 (-Animate@CEntranceAnimationScheduler@@QEAAJXZ.c)
 *     ?Initialize@CEntranceAnimationScheduler@@QEAAJAEBUtagPOINT@@@Z @ 0x1803AC730 (-Initialize@CEntranceAnimationScheduler@@QEAAJAEBUtagPOINT@@@Z.c)
 *     ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z @ 0x1803ADBFC (-s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z.c)
 */

void __fastcall AccountsSettingsController::_TransitionApplicationPaneContent(
        AccountsSettingsController *this,
        DirectUI::Element *peNewContent,
        TRANSITION_CONTENT_TYPE transitionType)
{
  DirectUI::Element *peAppPaneContent; // rcx
  AccountsSettingsUI *v6; // rcx
  AccountsSettingsUI *pe; // rcx
  unsigned int *dwCookie; // rdx
  int v9; // eax
  DirectUI::AutoDefer defer; // [rsp+20h] [rbp-60h] BYREF
  CEntranceAnimationScheduler easContent; // [rsp+30h] [rbp-50h] BYREF
  tagPOINT ptOffset; // [rsp+90h] [rbp+10h] BYREF

  peAppPaneContent = this->_peAppPaneContent;
  if ( peNewContent != peAppPaneContent )
  {
    if ( transitionType == TCT_CONTENT_ANIMATION )
    {
      SettingsController::s_DoContentTransition(peAppPaneContent, peNewContent);
    }
    else if ( transitionType )
    {
      if ( transitionType == TCT_ENTRANCE_ANIMATION )
      {
        pe = this->_spAccountsSettingsUI._pe;
        defer._dwCookie = 0;
        defer._pElement = pe;
        DirectUI::Element::StartDefer(pe, &defer._dwCookie);
        DirectUI::Element::SetLayoutPos(this->_peAppPaneContent, -3);
        DirectUI::Element::SetLayoutPos(peNewContent, 4);
        DirectUI::Element::SetVisible(peNewContent, 0);
        dwCookie = (unsigned int *)defer._dwCookie;
        if ( defer._dwCookie )
          DirectUI::Element::EndDefer(defer._pElement, defer._dwCookie);
        easContent._trigger.m_pde = 0LL;
        easContent._ptAnim.x = 0;
        easContent._ptAnim.y = 0;
        easContent._fInitialized = 0;
        v9 = DirectUI::RelPixToPixel((IApplicationView *)0x32, dwCookie);
        ptOffset.y = 0;
        ptOffset.x = v9;
        if ( CEntranceAnimationScheduler::Initialize(&easContent, &ptOffset) < 0
          || (int)CEntranceAnimationScheduler::AddElement(&easContent, (CEndpointMonitor *)peNewContent) < 0 )
        {
          DirectUI::Element::SetVisible(peNewContent, 1);
        }
        else
        {
          CEntranceAnimationScheduler::Animate(&easContent);
        }
        CEntranceAnimationScheduler::~CEntranceAnimationScheduler(&easContent);
      }
    }
    else
    {
      v6 = this->_spAccountsSettingsUI._pe;
      defer._dwCookie = 0;
      defer._pElement = v6;
      DirectUI::Element::StartDefer(v6, &defer._dwCookie);
      DirectUI::Element::SetLayoutPos(this->_peAppPaneContent, -3);
      DirectUI::Element::SetLayoutPos(peNewContent, 4);
      if ( defer._dwCookie )
        DirectUI::Element::EndDefer(defer._pElement, defer._dwCookie);
    }
    this->_peAppPaneContent = peNewContent;
  }
}

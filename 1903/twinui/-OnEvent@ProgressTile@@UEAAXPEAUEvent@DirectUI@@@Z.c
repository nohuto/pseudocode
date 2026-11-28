/*
 * XREFs of ?OnEvent@ProgressTile@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A9130
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180120874 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?OnEvent@AnimatedTouchButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A8700 (-OnEvent@AnimatedTouchButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 */

void __fastcall ProgressTile::OnEvent(ProgressTile *this, DirectUI::Event *pEvent)
{
  const _GUID *v4; // r8
  unsigned __int16 ID; // bx
  DirectUI::Event qlEvent; // [rsp+20h] [rbp-28h] BYREF
  UID *(__fastcall *rhs)(UID *); // [rsp+58h] [rbp+10h] BYREF

  rhs = (UID *(__fastcall *)(UID *))DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==(&pEvent->uidType, &rhs) && pEvent->nStage == 4 )
  {
    if ( HIDWORD(pEvent[1].peTarget) == this->_dwExpandCookie )
    {
      this->_dwExpandCookie = 0;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_RunningShareEntry_Expand, v4);
      pEvent->fHandled = 1;
    }
  }
  else
  {
    rhs = (UID *(__fastcall *)(UID *))DirectUI::TouchButton::Click;
    if ( operator==(&pEvent->uidType, &rhs) )
    {
      ID = DirectUI::Element::GetID(pEvent->peTarget);
      if ( ID == (unsigned __int16)StrToID(L"eErrorCancel") )
      {
        pEvent->fHandled = 1;
        *(_QWORD *)&qlEvent.fHandled = 0LL;
        *(_QWORD *)&qlEvent.fUIAHandled = 0LL;
        qlEvent.uidType = ProgressTile::Canceled;
        qlEvent.peTarget = this;
        DirectUI::Element::FireEvent(this, &qlEvent, 1, 0);
      }
    }
  }
  if ( !pEvent->fHandled )
    AnimatedTouchButton::OnEvent(this, pEvent);
}

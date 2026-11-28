/*
 * XREFs of ?OnListenedEvent@CLockScreenApplicationFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802B8880
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18016ECD0 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801BB4F4 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall CLockScreenApplicationFlyout::OnListenedEvent(
        CLockScreenApplicationFlyout *this,
        DirectUI::Element *__formal,
        DirectUI::Event *pEvent)
{
  UID *p_uidType; // rbp
  DirectUI::Element *peTarget; // r8
  unsigned __int64 v7; // r9
  unsigned __int16 v8; // bx
  DirectUI::Element *v9; // rcx
  const wchar_t *AccName; // rax
  unsigned int v11; // edx
  unsigned __int64 v12; // r9
  HRESULT v13; // eax
  void *hEventDismiss; // rcx
  unsigned __int16 ID; // bx
  void *v16; // rcx
  unsigned __int64 v17; // [rsp+20h] [rbp-28h]
  CValuePtr svp; // [rsp+50h] [rbp+8h] BYREF

  if ( !this->_fClosed && pEvent && pEvent->nStage == 2 )
  {
    p_uidType = &pEvent->uidType;
    if ( pEvent->uidType._address == TileActivatedEvent::TileActivated._address )
    {
      this->_lsafst = LSAFST_APP;
      peTarget = pEvent[1].peTarget;
      v7 = -1LL;
      do
        ++v7;
      while ( *((_WORD *)&peTarget->__vftable + v7) );
      this->_hrDialogResult = _AllocStringWorker<CTCoAllocPolicy>(
                                this,
                                (unsigned int)__formal,
                                (const wchar_t *)peTarget,
                                v7,
                                v17,
                                &this->_pszSelectedItem);
      goto LABEL_16;
    }
    svp._pv = (DirectUI::Value *)DirectUI::TouchButton::Click;
    if ( operator==(&pEvent->uidType, (UID *(__fastcall *const *)(UID *))&svp)
      && (v8 = DirectUI::Element::GetID(pEvent->peTarget), v8 == (unsigned __int16)StrToID(L"LockScreenPackage")) )
    {
      this->_lsafst = LSAFST_PACKAGE;
      v9 = pEvent->peTarget;
      svp._pv = 0LL;
      AccName = DirectUI::Element::GetAccName(v9, &svp._pv);
      v12 = -1LL;
      do
        ++v12;
      while ( AccName[v12] );
      v13 = _AllocStringWorker<CTCoAllocPolicy>(
              &this->_pszSelectedItem,
              v11,
              AccName,
              v12,
              v17,
              &this->_pszSelectedItem);
      hEventDismiss = this->_hEventDismiss;
      this->_hrDialogResult = v13;
      this->_fClosed = 1;
      SetEvent(hEventDismiss);
      pEvent->fHandled = 1;
      CValuePtr::Release(&svp);
    }
    else
    {
      svp._pv = (DirectUI::Value *)DirectUI::TouchButton::Click;
      if ( operator==(p_uidType, (UID *(__fastcall *const *)(UID *))&svp) )
      {
        ID = DirectUI::Element::GetID(pEvent->peTarget);
        if ( ID == (unsigned __int16)StrToID(L"LockScreenRemoveApp") )
        {
          this->_lsafst = LSAFST_REMOVE_SELECTION;
          this->_hrDialogResult = 0;
LABEL_16:
          v16 = this->_hEventDismiss;
          this->_fClosed = 1;
          SetEvent(v16);
          pEvent->fHandled = 1;
        }
      }
    }
  }
}

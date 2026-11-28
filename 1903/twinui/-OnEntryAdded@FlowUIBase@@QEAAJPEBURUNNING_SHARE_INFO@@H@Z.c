/*
 * XREFs of ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x1803A5294
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___::DoInvoke @ 0x1803A4AE0 (CSafeElementProxy--InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___--DoInvoke.c)
 * Callees:
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z @ 0x18038959C (-FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z.c)
 *     ??$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z @ 0x1803A399C (--$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z.c)
 *     ?CloneRunningShareInfo@@YAJAEBURUNNING_SHARE_INFO@@PEAU1@@Z @ 0x1803A3FC4 (-CloneRunningShareInfo@@YAJAEBURUNNING_SHARE_INFO@@PEAU1@@Z.c)
 *     ?RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z @ 0x1803A6BE0 (-RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z.c)
 *     ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z @ 0x1803A707C (-_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z.c)
 *     ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ @ 0x1803A737C (-_OnEntryCountChanged@FlowUIBase@@IEAAJXZ.c)
 *     WPP_SF_sd @ 0x1803A7BC0 (WPP_SF_sd_ea_1803A7BC0.c)
 *     ?CreateAndInitialize@ProgressTile@@SAJPEAVElement@DirectUI@@AEBURUNNING_SHARE_INFO@@HPEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x1803A8C9C (-CreateAndInitialize@ProgressTile@@SAJPEAVElement@DirectUI@@AEBURUNNING_SHARE_INFO@@HPEAUIShellT.c)
 */

__int64 __fastcall FlowUIBase::OnEntryAdded(FlowUIBase *this, const RUNNING_SHARE_INFO *prsInfo, int fHasErrored)
{
  const char *v6; // rax
  unsigned __int16 v7; // dx
  const _GUID *v8; // r8
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  PreviousShareLink *v11; // rax
  DirectUI::Element *v12; // rdi
  RUNNING_SHARE_INFO *p_rsInfo; // rbx
  char *v14; // rax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  DirectUI::Element *peProgressTile; // [rsp+40h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v6 = RsiRepA(prsInfo);
    WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 12), v7, v8, v6, fHasErrored);
  }
  if ( this->_uxSurface == SUS_SHARE )
  {
    v9 = StrToID(L"ePreviousShareLink");
    Descendent = DirectUI::Element::FindDescendent(this, v9);
    v11 = element_cast<PreviousShareLink>(Descendent);
    v12 = v11;
    if ( prsInfo->state == RSS_SAVED )
    {
      if ( prsInfo->dwSourcePID == this->_dwSourcePID )
      {
        p_rsInfo = &v11->_rsInfo;
        FreeRunningShareInfo(&v11->_rsInfo);
        if ( (int)CloneRunningShareInfo(prsInfo, p_rsInfo) >= 0 )
        {
          DirectUI::Element::SetLayoutPos(v12, 1);
          DirectUI::Element::SetVisible(v12, 1);
        }
      }
      return 0LL;
    }
    if ( DirectUI::Element::GetLayoutPos(v11) != -3 )
    {
      v14 = (char *)v12[1]._pvSpecBackground - *(_QWORD *)&prsInfo->guidId.Data1;
      if ( !v14 )
        v14 = (char *)v12[1]._pDuiAccessible - *(_QWORD *)prsInfo->guidId.Data4;
      if ( !v14 )
      {
        DirectUI::Element::SetLayoutPos(v12, -3);
        DirectUI::Element::SetVisible(v12, 0);
      }
    }
  }
  peProgressTile = FlowUIBase::_FindRunningShareTile(this, &prsInfo->guidId, 0LL);
  if ( !peProgressTile
    && ProgressTile::CreateAndInitialize(this, prsInfo, fHasErrored, this->_spScheduler.ptr_, &peProgressTile) >= 0 )
  {
    v15 = StrToID(L"ilProgress");
    v16 = DirectUI::Element::FindDescendent(this, v15);
    if ( (int)DirectUI::Element::Add(v16, peProgressTile) < 0 )
    {
      DirectUI::Element::Destroy(peProgressTile, 1);
    }
    else
    {
      ++this->_cRunningShares;
      if ( fHasErrored )
        ++this->_cRunningShareErrors;
      FlowUIBase::_OnEntryCountChanged(this);
    }
  }
  return 0LL;
}

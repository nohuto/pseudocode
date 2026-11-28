/*
 * XREFs of ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802A92DC
 * Callers:
 *     ?_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1802A89E8 (-_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x1802A85A0 (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x1802A8D38 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement.c)
 *     ?_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1802A90A0 (-_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 *     ?_InitializeSelectionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x1802A9220 (-_InitializeSelectionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@.c)
 *     ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802A9478 (-_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x180413324 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 */

HRESULT __fastcall CLockScreenApplicationFlyout::_SetupAppList(
        CLockScreenApplicationFlyout *this,
        DirectUI::Element *peMain)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  CSimpleAppList *v6; // rsi
  __int64 v7; // rax
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax
  HRESULT result; // eax
  LOCK_SCREEN_APPLICATION_CAPABILITIES lsac; // eax
  __int64 v12; // r8
  DirectUI::Element *peAppListEmptyDesc; // [rsp+40h] [rbp+18h] BYREF

  v4 = StrToID(L"AppList");
  Descendent = DirectUI::Element::FindDescendent(peMain, v4);
  v6 = (CSimpleAppList *)Descendent;
  if ( !Descendent )
    return -2147467259;
  v7 = (__int64)Descendent->GetClassInfoW(Descendent);
  if ( !(*(unsigned __int8 (__fastcall **)(__int64, DirectUI::IClassInfo *))(*(_QWORD *)v7 + 80LL))(
          v7,
          CSimpleAppList::Class) )
    return -2147467259;
  v8 = StrToID(L"AppListEmptyDesc");
  v9 = DirectUI::Element::FindDescendent(peMain, v8);
  result = ElementCast<DirectUI::Element>(v9, (FlowUIBase **)&peAppListEmptyDesc);
  if ( result >= 0 )
  {
    lsac = this->_lsac;
    if ( lsac == LSAC_TILE )
    {
      v12 = 10450LL;
    }
    else
    {
      v12 = 10463LL;
      if ( lsac != LSAC_ALARM )
        v12 = 10451LL;
    }
    result = DUI_SetElementStringProperty(
               peAppListEmptyDesc,
               DirectUI::Element::ContentProp,
               (const wchar_t *)v12,
               (HINSTANCE__ *)&CLSID_OpenControlPanel);
    if ( result >= 0 )
    {
      if ( this->_type == LSAF_APP_SELECTION )
      {
        result = CLockScreenApplicationFlyout::_InitializeDescription(this, peMain, 0);
        if ( result >= 0 )
        {
          if ( this->_fShowClearSelection )
            result = CLockScreenApplicationFlyout::_ShowClearSelectionOption(this, peMain);
          if ( result >= 0 )
            return CLockScreenApplicationFlyout::_InitializeSelectionAppList(this, v6, peAppListEmptyDesc);
        }
      }
      else if ( this->_type == LSAF_CONTENTION )
      {
        result = CLockScreenApplicationFlyout::_InitializeDescription(this, peMain, 1);
        if ( result >= 0 )
        {
          if ( this->_fShowClearSelection )
            result = CLockScreenApplicationFlyout::_ShowClearSelectionOption(this, peMain);
          if ( result >= 0 )
            return CLockScreenApplicationFlyout::_InitializeContentionAppList(this, v6, peAppListEmptyDesc);
        }
      }
      else
      {
        return -2147418113;
      }
    }
  }
  return result;
}

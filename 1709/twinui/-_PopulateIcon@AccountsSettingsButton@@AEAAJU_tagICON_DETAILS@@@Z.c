/*
 * XREFs of ?_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z @ 0x1803AF4CC
 * Callers:
 *     ?_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x1803AF1F0 (-_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_AC.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801BB4F4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_UpdateIcon@AccountsSettingsButton@@AEAAJXZ @ 0x1803AF604 (-_UpdateIcon@AccountsSettingsButton@@AEAAJXZ.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x180472038 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 */

HRESULT __fastcall AccountsSettingsButton::_PopulateIcon(AccountsSettingsButton *this, _tagICON_DETAILS *IconDetails)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  ImageRtlMode v6; // r8d
  HRESULT result; // eax
  HICON__ **phIconDark; // rcx
  HICON__ **phIconLight; // rax
  DirectUI::Value *Graphic; // rbp
  HICON__ **v11; // rax
  HICON__ **v12; // rcx
  DirectUI::Value *v13; // rbp
  HICON__ **v14; // rax

  if ( IconDetails->phIconApp && *IconDetails->phIconApp )
  {
    this->_bDefaultIcon = 0;
    v4 = StrToID(L"eAccountIcon");
    Descendent = DirectUI::Element::FindDescendent(this, v4);
    if ( Descendent )
    {
      result = DUI_SetElementIcon(Descendent, *IconDetails->phIconApp, v6);
      *IconDetails->phIconApp = 0LL;
      return result;
    }
    return -2147024882;
  }
  phIconDark = IconDetails->phIconDark;
  if ( !phIconDark )
    return -2147024809;
  phIconLight = IconDetails->phIconLight;
  if ( !phIconLight || !*phIconDark || !*phIconLight )
    return -2147024809;
  this->_bDefaultIcon = 1;
  Graphic = DirectUI::Value::CreateGraphic(*phIconDark, 0, 0, 0);
  if ( !Graphic )
    return -2147024882;
  CValuePtr::Release(&this->_spvDarkIcon);
  v11 = IconDetails->phIconDark;
  v12 = IconDetails->phIconLight;
  this->_spvDarkIcon._pv = Graphic;
  *v11 = 0LL;
  v13 = DirectUI::Value::CreateGraphic(*v12, 0, 0, 0);
  if ( !v13 )
    return -2147024882;
  CValuePtr::Release(&this->_spvLightIcon);
  v14 = IconDetails->phIconLight;
  this->_spvLightIcon._pv = v13;
  *v14 = 0LL;
  return AccountsSettingsButton::_UpdateIcon(this);
}

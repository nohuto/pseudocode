/*
 * XREFs of ?_UpdateIcon@AccountsSettingsButton@@AEAAJXZ @ 0x1803AF604
 * Callers:
 *     ?OnPropertyChanged@AccountsSettingsButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803AEFF0 (-OnPropertyChanged@AccountsSettingsButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z @ 0x1803AF4CC (-_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800E754C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801BB4F4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x1804721A8 (-GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z.c)
 *     ?_CalculateLuminosity@@YANK@Z @ 0x180499FA8 (-_CalculateLuminosity@@YANK@Z.c)
 */

__int64 __fastcall AccountsSettingsButton::_UpdateIcon(AccountsSettingsButton *this)
{
  unsigned int v1; // edi
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v4; // rbx
  unsigned int ARGBColorFromValue; // ecx
  double v6; // xmm6_8
  double v7; // xmm0_8
  __int64 v8; // rax
  struct DirectUI::Value *v9; // rbx
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  CValuePtr spvBackground; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( this->_bDefaultIcon )
  {
    Value = DirectUI::Element::GetValue(this, DirectUI::Element::BackgroundProp, 2, 0LL);
    spvBackground._pv = 0LL;
    v4 = Value;
    CValuePtr::Release(&spvBackground);
    spvBackground._pv = v4;
    ARGBColorFromValue = GetARGBColorFromValue(v4);
    if ( !HIBYTE(ARGBColorFromValue) )
      ARGBColorFromValue = CImmersiveColor::GetColor(0x154u);
    v6 = _CalculateLuminosity(ARGBColorFromValue);
    v7 = _CalculateLuminosity(0xFFFFFFFF);
    v8 = 448LL;
    if ( (fmax(v6, v7) + 0.05) / (fmin(v6, v7) + 0.05) < 4.5 )
      v8 = 456LL;
    v9 = *(struct DirectUI::Value **)((char *)&this->__vftable + v8);
    v10 = StrToID(L"eAccountIcon");
    Descendent = DirectUI::Element::FindDescendent(this, v10);
    v1 = DirectUI::Element::SetValue(Descendent, DirectUI::Element::ContentProp, 1, v9);
    CValuePtr::Release(&spvBackground);
  }
  return v1;
}

/*
 * XREFs of ?_UpdateIcon@AccountsSettingsButton@@AEAAJXZ @ 0x180380280
 * Callers:
 *     ?OnPropertyChanged@AccountsSettingsButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18037FBB0 (-OnPropertyChanged@AccountsSettingsButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z @ 0x180380128 (-_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016FCBC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1801FA248 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x180413454 (-GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z.c)
 *     ?IsContrastRatioAcceptable@@YA_NKKN@Z @ 0x18043BC1C (-IsContrastRatioAcceptable@@YA_NKKN@Z.c)
 */

__int64 __fastcall AccountsSettingsButton::_UpdateIcon(AccountsSettingsButton *this)
{
  unsigned int v1; // edi
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v4; // rbx
  unsigned int ARGBColorFromValue; // ecx
  struct DirectUI::Value *v6; // rbx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  CValuePtr spvBackground; // [rsp+30h] [rbp+8h] BYREF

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
      ARGBColorFromValue = CImmersiveColor::GetColor(0x159u);
    v6 = (struct DirectUI::Value *)*((_QWORD *)&this->_spvLightIcon._pv
                                   + !IsContrastRatioAcceptable(ARGBColorFromValue, 0xFFFFFFFF, 4.5));
    v7 = StrToID(L"eAccountIcon");
    Descendent = DirectUI::Element::FindDescendent(this, v7);
    v1 = DirectUI::Element::SetValue(Descendent, DirectUI::Element::ContentProp, 1, v6);
    CValuePtr::Release(&spvBackground);
  }
  return v1;
}

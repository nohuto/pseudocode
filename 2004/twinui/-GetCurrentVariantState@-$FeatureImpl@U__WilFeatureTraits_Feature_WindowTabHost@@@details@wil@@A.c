/*
 * XREFs of ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1800C2F1C
 * Callers:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800C2CA4 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHost@@@details@wil@@AE.c)
 * Callees:
 *     ?IsEnabled@?$RequiredFeatures@V?$Feature@U__WilFeatureTraits_Feature_20H2_Enablement@@@wil@@@details@wil@@SA_NXZ @ 0x1800C2FFC (-IsEnabled@-$RequiredFeatures@V-$Feature@U__WilFeatureTraits_Feature_20H2_Enablement@@@wil@@@det.c)
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z @ 0x1801393A8 (-WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z.c)
 */

_DWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHost>::GetCurrentVariantState(
        __int64 a1,
        _DWORD *a2,
        int *a3)
{
  unsigned int FeatureVariant; // eax
  unsigned int v5; // ecx
  int v6; // esi
  unsigned int v7; // ebx
  char IsEnabled; // al
  int v9; // ecx
  unsigned int v10; // ecx
  _DWORD *result; // rax
  int *v12; // [rsp+28h] [rbp-10h]
  unsigned int v13; // [rsp+40h] [rbp+8h] BYREF
  int v14; // [rsp+44h] [rbp+Ch]
  int v15; // [rsp+48h] [rbp+10h] BYREF

  v14 = HIDWORD(a1);
  v13 = 0;
  FeatureVariant = wil::details::WilApi_GetFeatureVariant(
                     (wil::details *)0x181ED72,
                     3u,
                     (enum FEATURE_CHANGE_TIME)&v15,
                     &v13,
                     a3,
                     v12);
  *a2 = 0;
  v5 = v13;
  a2[1] = 0;
  v6 = FeatureVariant & 0x100;
  *a2 &= ~0x100u;
  v7 = FeatureVariant & 0xFFFFFE7F;
  *a2 = ((v5 != 0 ? 0x100 : 0) | *a2) ^ ((unsigned __int16)(4 * FeatureVariant) ^ ((v5 != 0 ? 0x100 : 0) | (unsigned __int16)*a2)) & 0x200;
  IsEnabled = wil::details::RequiredFeatures<wil::Feature<__WilFeatureTraits_Feature_20H2_Enablement>>::IsEnabled();
  v9 = *a2;
  if ( IsEnabled )
  {
    if ( v7 )
    {
      v10 = ((unsigned __int16)v9 ^ (unsigned __int16)((_WORD)v7 << 10)) & 0xFC00 ^ v9;
      if ( v6 )
        a2[1] = v15;
      else
        a2[1] = 0;
    }
    else
    {
      a2[1] = 0;
      v10 = v9 & 0xFFFF03FF | 0x800;
    }
  }
  else
  {
    a2[1] = 0;
    v10 = v9 & 0xFFFF03FF;
  }
  result = a2;
  *a2 = v10;
  return result;
}

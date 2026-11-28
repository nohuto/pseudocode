/*
 * XREFs of ??0CObservableProperty@@QAE@XZ @ 0x69BC73E5
 * Callers:
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PBGAAPAUIInspectable@@AAIAAPAUIPropertyValueProvider@Storage@Internal@6@@Details@WRL@Microsoft@@YGJPAPAUICustomProperty@Data@Xaml@UI@Windows@@$$QAPBGAAPAUIInspectable@@AAIAAPAUIPropertyValueProvider@Storage@Internal@7@@Z @ 0x69BC6780 (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PBGAAPAUIInspe.c)
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PBGPAUIInspectable@@AAIPAVCObservableItem@@@Details@WRL@Microsoft@@YGJPAPAUICustomProperty@Data@Xaml@UI@Windows@@$$QAPBG$$QAPAUIInspectable@@AAI$$QAPAVCObservableItem@@@Z @ 0x69BC6817 (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PBGPAUIInspect.c)
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PBGPAUIInspectable@@AAIPAVCObservableItemCollection@@@Details@WRL@Microsoft@@YGJPAPAUICustomProperty@Data@Xaml@UI@Windows@@$$QAPBG$$QAPAUIInspectable@@AAI$$QAPAVCObservableItemCollection@@@Z @ 0x69BC68B8 (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PB_ea_69BC68B8.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UICustomProperty@Data@Xaml@UI@Windows@@UINotifiableProperty@@@WRL@Microsoft@@QAE@XZ @ 0x69BC708C (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UICustomProperty@Data@Xaml@UI@Windows@.c)
 */

CObservableProperty *__thiscall CObservableProperty::CObservableProperty(CObservableProperty *this)
{
  CObservableProperty *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::UI::Xaml::Data::ICustomProperty,INotifiableProperty>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::UI::Xaml::Data::ICustomProperty,INotifiableProperty>(this);
  *(_DWORD *)this = &CObservableProperty::`vftable';
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_BYTE *)this + 32) = 0;
  *((_DWORD *)this + 9) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CObservableProperty::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 2) = &CObservableProperty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,INotifiableProperty>'};
  return result;
}

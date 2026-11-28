/*
 * XREFs of ??0CObservableProperty@@QEAA@XZ @ 0x1803A6B20
 * Callers:
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGAEAPEAUIInspectable@@AEAIAEAPEAUIPropertyValueProvider@Storage@Internal@6@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBGAEAPEAUIInspectable@@AEAIAEAPEAUIPropertyValueProvider@Storage@Internal@7@@Z @ 0x1803A5A10 (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGAEAPEAUIIn.c)
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspectable@@AEAIPEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBG$$QEAPEAUIInspectable@@AEAI$$QEAPEAVCObservableItem@@@Z @ 0x1803A5AE4 (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspe.c)
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspectable@@AEAIPEAVCObservableItemCollection@@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBG$$QEAPEAUIInspectable@@AEAI$$QEAPEAVCObservableItemCollection@@@Z @ 0x1803A5BC8 (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@P_ea_1803A5BC8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

CObservableProperty *__fastcall CObservableProperty::CObservableProperty(CObservableProperty *this)
{
  CObservableProperty *result; // rax

  *((_QWORD *)this + 4) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::UI::Xaml::Data::ICustomProperty,INotifiableProperty>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::UI::Xaml::Data::ICustomProperty,INotifiableProperty>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::UI::Xaml::Data::ICustomProperty,INotifiableProperty>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,INotifiableProperty>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CObservableProperty::`vftable';
  *((_QWORD *)this + 1) = &CObservableProperty::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &CObservableProperty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,INotifiableProperty>'};
  result = this;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 17) = 0;
  *((_BYTE *)this + 64) = 0;
  return result;
}

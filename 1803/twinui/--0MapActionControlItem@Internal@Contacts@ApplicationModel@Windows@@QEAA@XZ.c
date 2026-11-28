/*
 * XREFs of ??0MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x180168580
 * Callers:
 *     ??$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAUIContactAddress@345@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2AEAPEAUIContactAddress@567@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x180167414 (--$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContact.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UIControlMapActionControlItem@5678@@WRL@Microsoft@@QEAA@XZ @ 0x180167F84 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VContactActionControlItem_ea_180167F84.c)
 */

Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *__fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::MapActionControlItem(
        Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *this)
{
  Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem>(this);
  *(_QWORD *)this = &Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::`vftable'{for `Windows::UI::Xaml::Data::ICustomPropertyProvider'};
  *((_QWORD *)this + 1) = &Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IPropertyValueProvider>'};
  *((_QWORD *)this + 5) = &Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::`vftable'{for `Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem'};
  *((_QWORD *)this + 6) = &Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IObjectWithShellItem>>'};
  *((_QWORD *)this + 17) = &Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 18) = &Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem>'};
  result = this;
  *((_QWORD *)this + 21) = 0LL;
  return result;
}

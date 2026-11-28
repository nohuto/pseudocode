/*
 * XREFs of ??0ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801686D8
 * Callers:
 *     ??$MakeAndInitialize@VViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@PEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2$$QEAPEAU9@22AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x180167920 (--$MakeAndInitialize@VViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180167EFC (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VContactActionControlItemBase@Internal.c)
 */

Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem *__fastcall Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem::ViewContactActionControlItem(
        Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>(this);
  *(_QWORD *)this = &Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem::`vftable'{for `Windows::UI::Xaml::Data::ICustomPropertyProvider'};
  *((_QWORD *)this + 1) = &Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IPropertyValueProvider>'};
  *((_QWORD *)this + 5) = &Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem::`vftable'{for `Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem'};
  *((_QWORD *)this + 6) = &Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IObjectWithShellItem>>'};
  *((_QWORD *)this + 17) = &Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::`vftable';
  return this;
}

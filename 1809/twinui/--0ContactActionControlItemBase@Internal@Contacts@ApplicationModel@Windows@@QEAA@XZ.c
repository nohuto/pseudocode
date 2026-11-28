/*
 * XREFs of ??0ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801BCD5C
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BC754 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VContactActionControlItemBase@Internal.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UIControlMapActionControlItem@5678@@WRL@Microsoft@@QEAA@XZ @ 0x1801BC7E4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VContactActionControlItem_ea_1801BC7E4.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$CloakedIid@UIConfigureWindowFactory@@@23@U?$CloakedIid@UICoreWindowFactoryPriv@@@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800293F4 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$CloakedIid@UIConfigureWindow.c)
 *     ??0CCustomPropertyProviderWithMapImpl@@QEAA@XZ @ 0x1801BCCCC (--0CCustomPropertyProviderWithMapImpl@@QEAA@XZ.c)
 */

Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *__fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::ContactActionControlItemBase(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *this)
{
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *result; // rax
  __int64 v3; // rdx

  CCustomPropertyProviderWithMapImpl::CCustomPropertyProviderWithMapImpl(this);
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv>>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv>>((__int64)this + 40);
  *(_QWORD *)this = &Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::`vftable'{for `Windows::UI::Xaml::Data::ICustomPropertyProvider'};
  *((_QWORD *)this + 1) = &CCustomPropertyProviderWithMapImpl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IPropertyValueProvider>'};
  *((_QWORD *)this + 5) = &Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::`vftable'{for `Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem'};
  *((_QWORD *)this + 6) = &Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IObjectWithShellItem>>'};
  *((_QWORD *)this + 8) = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *)((char *)this + 72));
  Microsoft::WRL::WeakRef::WeakRef((Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *)((char *)this + 80));
  result = this;
  *((_QWORD *)this + 11) = v3;
  *((_QWORD *)this + 12) = v3;
  *((_QWORD *)this + 13) = v3;
  *((_QWORD *)this + 14) = v3;
  *((_QWORD *)this + 15) = v3;
  *((_QWORD *)this + 16) = v3;
  return result;
}

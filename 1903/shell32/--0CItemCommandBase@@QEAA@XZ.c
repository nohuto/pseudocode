/*
 * XREFs of ??0CItemCommandBase@@QEAA@XZ @ 0x180474958
 * Callers:
 *     ??0CItemCommand@@QEAA@XZ @ 0x1804748BC (--0CItemCommand@@QEAA@XZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VCWRLObjectWithSite@@UIItemCommand@Storage@Internal@Windows@@UICommand@Input@Xaml@UI@8@UIUICommandInvokedHandler@Popups@UI@8@UICustomPropertyProvider@Data@Xaml@UI@8@UIPropertyValueProvider@678@UICommandInvokeContext@@UICurrentItem@@@WRL@Microsoft@@QEAA@XZ @ 0x1804745D0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VCWRLObjectWithSite@@UIItemCommand@Sto.c)
 */

CItemCommandBase *__fastcall CItemCommandBase::CItemCommandBase(CItemCommandBase *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CWRLObjectWithSite,Windows::Internal::Storage::IItemCommand,Windows::UI::Xaml::Input::ICommand,Windows::UI::Popups::IUICommandInvokedHandler,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,ICommandInvokeContext,ICurrentItem>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CWRLObjectWithSite,Windows::Internal::Storage::IItemCommand,Windows::UI::Xaml::Input::ICommand,Windows::UI::Popups::IUICommandInvokedHandler,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,ICommandInvokeContext,ICurrentItem>(this);
  *(_QWORD *)this = &CItemCommandBase::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &CItemCommand::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IWeakReferenceSource,Windows::Internal::Storage::IItemCommand,Windows::UI::Xaml::Input::ICommand,Windows::UI::Popups::IUICommandInvokedHandler,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,ICommandInvokeContext,ICurrentItem>'};
  *((_QWORD *)this + 4) = &CItemCommandBase::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 5) = &CItemCommand::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IItemCommand,Windows::UI::Xaml::Input::ICommand,Windows::UI::Popups::IUICommandInvokedHandler,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,ICommandInvokeContext,ICurrentItem>'};
  *((_QWORD *)this + 6) = &CItemCommandBase::`vftable'{for `Windows::UI::Xaml::Input::ICommand'};
  *((_QWORD *)this + 7) = &CItemCommand::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::UI::Popups::IUICommandInvokedHandler,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,ICommandInvokeContext,ICurrentItem>'};
  *((_QWORD *)this + 8) = &CItemCommand::`vftable'{for `Windows::UI::Xaml::Data::ICustomPropertyProvider'};
  *((_QWORD *)this + 9) = &CItemCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IPropertyValueProvider,ICommandInvokeContext,ICurrentItem>'};
  *((_QWORD *)this + 10) = &CItemCommandBase::`vftable'{for `ICommandInvokeContext'};
  *((_QWORD *)this + 11) = &CItemCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ICurrentItem>'};
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 25);
  InitializeSRWLock((PSRWLOCK)this + 26);
  *((_QWORD *)this + 29) = 1LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  return this;
}

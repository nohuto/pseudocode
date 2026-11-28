/*
 * XREFs of ??0CItemCommand@@QAE@XZ @ 0x69C573C4
 * Callers:
 *     ??$MakeAndInitialize@VCItemCommand@@UIItemCommand@Storage@Internal@Windows@@AA_NAAPAUIShellItem@@AAPAUIContextMenu@@ABIAAY0FA@GAAY0BAE@GAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@45@AAI@Details@WRL@Microsoft@@YGJPAPAUIItemCommand@Storage@Internal@Windows@@AA_NAAPAUIShellItem@@AAPAUIContextMenu@@ABIAAY0FA@GAAY0BAE@GAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@56@AAI@Z @ 0x69C56DA0 (--$MakeAndInitialize@VCItemCommand@@UIItemCommand@Storage@Internal@Windows@@AA_NAAPAUIShellItem@.c)
 * Callees:
 *     ??0CItemCommandBase@@QAE@XZ @ 0x69C57425 (--0CItemCommandBase@@QAE@XZ.c)
 */

CItemCommand *__thiscall CItemCommand::CItemCommand(CItemCommand *this)
{
  CItemCommand *result; // eax

  CItemCommandBase::CItemCommandBase(this);
  *(_DWORD *)this = &CItemCommand::`vftable'{for `IInspectable'};
  result = this;
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 1) = &CItemCommand::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IWeakReferenceSource,Windows::Internal::Storage::IItemCommand,Windows::UI::Xaml::Input::ICommand,Windows::UI::Popups::IUICommandInvokedHandler,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,ICommandInvokeContext,ICurrentItem>'};
  *((_DWORD *)this + 4) = &CItemCommand::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 5) = &CItemCommand::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IItemCommand,Windows::UI::Xaml::Input::ICommand,Windows::UI::Popups::IUICommandInvokedHandler,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,ICommandInvokeContext,ICurrentItem>'};
  *((_DWORD *)this + 6) = &CItemCommand::`vftable'{for `Windows::UI::Xaml::Input::ICommand'};
  *((_DWORD *)this + 7) = &CItemCommand::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::UI::Popups::IUICommandInvokedHandler,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,ICommandInvokeContext,ICurrentItem>'};
  *((_DWORD *)this + 8) = &CItemCommand::`vftable'{for `Windows::UI::Xaml::Data::ICustomPropertyProvider'};
  *((_DWORD *)this + 9) = &CItemCommand::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IPropertyValueProvider,ICommandInvokeContext,ICurrentItem>'};
  *((_DWORD *)this + 10) = &CItemCommand::`vftable'{for `ICommandInvokeContext'};
  *((_DWORD *)this + 11) = &CItemCommand::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ICurrentItem>'};
  return result;
}

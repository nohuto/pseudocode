/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UICustomProperty@Data@Xaml@UI@Windows@@UINotifiableProperty@@@WRL@Microsoft@@QAE@XZ @ 0x69BC708C
 * Callers:
 *     ??0CObservableProperty@@QAE@XZ @ 0x69BC73E5 (--0CObservableProperty@@QAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::UI::Xaml::Data::ICustomProperty,INotifiableProperty>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::UI::Xaml::Data::ICustomProperty,INotifiableProperty>(
        _DWORD *this)
{
  void *v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[4] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::UI::Xaml::Data::ICustomProperty,INotifiableProperty>::`vftable';
  this[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::UI::Xaml::Data::ICustomProperty,INotifiableProperty>::`vftable'{for `IWeakReferenceSource'};
  this[2] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::UI::Xaml::Data::ICustomProperty,INotifiableProperty>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,INotifiableProperty>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}

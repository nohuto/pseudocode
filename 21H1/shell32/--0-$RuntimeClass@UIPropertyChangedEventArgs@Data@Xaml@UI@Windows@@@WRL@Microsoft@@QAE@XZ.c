/*
 * XREFs of ??0?$RuntimeClass@UIPropertyChangedEventArgs@Data@Xaml@UI@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x69BC7196
 * Callers:
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PBG@Details@WRL@Microsoft@@YGJPAPAVCPropertyChangedEventArgs@@$$QAPBG@Z @ 0x69BC6959 (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PBG@Details@WRL@Microsoft@@YGJPAPAVCProperty.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AAY00$$CBG@Details@WRL@Microsoft@@YGJPAPAVCPropertyChangedEventArgs@@AAY00$$CBG@Z @ 0x69BC69F9 (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AAY00$$CBG@Details@WRL@Microsoft@@YGJPAPAVCP.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Windows::UI::Xaml::Data::IPropertyChangedEventArgs>::RuntimeClass<Windows::UI::Xaml::Data::IPropertyChangedEventArgs>(
        _DWORD *this)
{
  void *v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[3] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Windows::UI::Xaml::Data::IPropertyChangedEventArgs>::`vftable'{for `Windows::UI::Xaml::Data::IPropertyChangedEventArgs'};
  this[1] = &Microsoft::WRL::RuntimeClass<Windows::UI::Xaml::Data::IPropertyChangedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}

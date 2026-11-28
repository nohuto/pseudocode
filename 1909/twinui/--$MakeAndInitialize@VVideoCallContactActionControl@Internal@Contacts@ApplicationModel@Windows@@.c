/*
 * XREFs of ??$MakeAndInitialize@VVideoCallContactActionControl@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControl@2345@AEAPEAUIContact2@345@AEAPEAUIContactPreferenceManager@2345@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@AEAPEAI@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUIContactPreferenceManager@4567@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@7@AEAPEAI@Z @ 0x1801E0A10
 * Callers:
 *     ?ContactActionControl_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUIContactPreferenceManager@1234@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@4@PEAPEAUIContactActionControl@1234@PEAI@Z @ 0x1801E1F84 (-ContactActionControl_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlTyp.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801E1118 (--0ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x1801E39C0 (-RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEA.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::VideoCallContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::IContact2 * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &,Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> * &,unsigned int * &>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5)
{
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *v6; // rax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *v7; // rbx
  int v8; // edi

  *a1 = 0LL;
  v6 = (Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *)operator new(
                                                                                    0x80uLL,
                                                                                    (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::ContactActionControlBase(v6);
    *(_QWORD *)v7 = &Windows::ApplicationModel::Contacts::Internal::VideoCallContactActionControl::`vftable'{for `Windows::UI::Xaml::Data::ICustomPropertyProvider'};
    *((_QWORD *)v7 + 1) = &Windows::ApplicationModel::Contacts::Internal::MapContactActionControl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IPropertyValueProvider>'};
    *((_QWORD *)v7 + 5) = &Windows::ApplicationModel::Contacts::Internal::EmailContactActionControl::`vftable'{for `IWeakReferenceSource'};
    *((_QWORD *)v7 + 6) = &Windows::ApplicationModel::Contacts::Internal::CallContactActionControl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Contacts::Internal::IContactActionControl>'};
    v8 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::RuntimeClassInitialize(v7, *a5);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *, GUID *, _QWORD *))v7)(
             v7,
             &GUID_28f07475_6fc0_4da4_8c88_c04dea9d7552,
             a1);
    if ( v7 )
      (*(void (__fastcall **)(Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}

/*
 * XREFs of ??$MakeAndInitialize@VContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UIContactDisplayInformation@2345@AEAPEAUIContact@345@AEAPEAUIContactsListManager@2345@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Details@WRL@Microsoft@@YAJPEAPEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact@567@AEAPEAUIContactsListManager@4567@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@7@@Z @ 0x1801D5C24
 * Callers:
 *     ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAPEAU?$IVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z @ 0x1801D3B10 (-GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801D646C (--0ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact@345@PEAUIContactsListManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1801D9878 (-RuntimeClassInitialize@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QE.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation,Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation,Windows::ApplicationModel::Contacts::IContact * &,Windows::ApplicationModel::Contacts::Internal::IContactsListManager * &,Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> * &>(
        Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation **result,
        Windows::ApplicationModel::Contacts::IContact **<args_0>,
        Windows::ApplicationModel::Contacts::Internal::IContactsListManager **<args_1>,
        Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> **<args_2>)
{
  Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *v8; // rax
  int v9; // edi
  Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *v10; // rax
  Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *v11; // rbx

  *result = 0LL;
  v8 = (Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *)operator new(0x50uLL, &std::nothrow);
  if ( v8 )
  {
    Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::ContactDisplayInformation(v8);
    v11 = v10;
    v9 = Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::RuntimeClassInitialize(
           v10,
           *<args_0>,
           *<args_1>,
           *<args_2>);
    if ( v9 >= 0 )
      v9 = v11->QueryInterface(v11, &GUID_29f8fd6a_f851_44fd_b112_e8242f6f6364, (void **)result);
    if ( v11 )
      v11->Release(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}

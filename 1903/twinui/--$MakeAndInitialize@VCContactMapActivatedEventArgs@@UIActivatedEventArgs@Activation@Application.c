/*
 * XREFs of ??$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIContactAddress@Contacts@45@PEAUIContact2@745@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIContactAddress@Contacts@56@$$QEAPEAUIContact2@856@@Z @ 0x1801DAE64
 * Callers:
 *     ?ExecuteAction@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1801DDDF0 (-ExecuteAction@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4Activa.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CContactMapActivatedEventArgs@@QEAA@XZ @ 0x1801DC1B8 (--0CContactMapActivatedEventArgs@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CContactMapActivatedEventArgs@@QEAAJPEAUIContactAddress@Contacts@ApplicationModel@Windows@@PEAUIContact2@345@@Z @ 0x180451A30 (-RuntimeClassInitialize@CContactMapActivatedEventArgs@@QEAAJPEAUIContactAddress@Contacts@Applica.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CContactMapActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::ApplicationModel::Contacts::IContactAddress *,Windows::ApplicationModel::Contacts::IContact2 *>(
        Windows::ApplicationModel::Activation::IActivatedEventArgs **result,
        Windows::ApplicationModel::Contacts::IContactAddress **<args_0>,
        Windows::ApplicationModel::Contacts::IContact2 **<args_1>)
{
  CContactMapActivatedEventArgs *v6; // rax
  int v7; // ebx
  CContactMapActivatedEventArgs *v8; // rax
  CContactMapActivatedEventArgs *v9; // rdi

  *result = 0LL;
  v6 = (CContactMapActivatedEventArgs *)operator new(0xC8uLL, &std::nothrow);
  if ( v6 )
  {
    CContactMapActivatedEventArgs::CContactMapActivatedEventArgs(v6);
    v9 = v8;
    v7 = CContactMapActivatedEventArgs::RuntimeClassInitialize(v8, *<args_0>, *<args_1>);
    if ( v7 >= 0 )
      v7 = v9->QueryInterface(
             &v9->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMapActivatedEventArgs>,
             &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
             (void **)result);
    if ( v9 )
      v9->Release(&v9->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMapActivatedEventArgs>);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}

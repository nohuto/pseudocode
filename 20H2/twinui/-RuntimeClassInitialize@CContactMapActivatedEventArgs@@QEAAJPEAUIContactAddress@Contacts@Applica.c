/*
 * XREFs of ?RuntimeClassInitialize@CContactMapActivatedEventArgs@@QEAAJPEAUIContactAddress@Contacts@ApplicationModel@Windows@@PEAUIContact2@345@@Z @ 0x18041F624
 * Callers:
 *     ??$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIContactAddress@Contacts@45@PEAUIContact2@745@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIContactAddress@Contacts@56@$$QEAPEAUIContact2@856@@Z @ 0x1801BD8F8 (--$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@Application.c)
 * Callees:
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x1800A43A0 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CContactMapActivatedEventArgs::RuntimeClassInitialize(
        CContactMapActivatedEventArgs *this,
        struct Windows::ApplicationModel::Contacts::IContactAddress *a2,
        IUnknown *a3)
{
  int v3; // ebx
  HRESULT AgileReference; // eax
  __int64 v7; // rcx
  IAgileReference *v8; // rdx
  IAgileReference *v10; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( !a3 )
    goto LABEL_7;
  v10 = 0LL;
  AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_f312f365_bb77_4c94_802d_8328cee40c08, a3, &v10);
  v7 = *((_QWORD *)this + 23);
  v8 = 0LL;
  v3 = AgileReference;
  *((_QWORD *)this + 23) = v10;
  v10 = 0LL;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    v8 = v10;
  }
  if ( v8 )
  {
    v10 = 0LL;
    ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
  }
  if ( v3 >= 0 )
LABEL_7:
    Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 24, (__int64)a2);
  return (unsigned int)v3;
}

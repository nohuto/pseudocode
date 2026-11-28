/*
 * XREFs of ?_InitializeContactDisplayNameFromJobInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@@Z @ 0x1801660B0
 * Callers:
 *     ?_InitializeContactDisplayName@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@@Z @ 0x180165E34 (-_InitializeContactDisplayName@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactJobInfo__lambda_e4b32d296c9e45f6a24c2924762292b7___ @ 0x1801619D4 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactJobInfo__lambda_e4b32d296c9e45f6a2.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactDisplayNameFromJobInfo(
        Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *this,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF
  Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  v4 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContact2 *, __int64 *))(*(_QWORD *)a2 + 128LL))(
         a2,
         &v6);
  if ( v4 >= 0 )
  {
    v7 = this;
    v4 = IterateOverVector_Windows::ApplicationModel::Contacts::ContactJobInfo__lambda_e4b32d296c9e45f6a24c2924762292b7___(
           v6,
           (__int64)&v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v4;
}

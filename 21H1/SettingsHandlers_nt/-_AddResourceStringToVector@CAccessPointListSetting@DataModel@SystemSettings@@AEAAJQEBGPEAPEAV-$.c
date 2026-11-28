/*
 * XREFs of ?_AddResourceStringToVector@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBGPEAPEAV?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@Z @ 0x1800A21B0
 * Callers:
 *     ?GetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800A05A0 (-GetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspe.c)
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x1800395D4 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005B904 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_AddResourceStringToVector(
        __int64 a1,
        SystemSettings::DataModel *a2,
        unsigned __int16 **a3)
{
  unsigned __int16 *v3; // rsi
  int ResourceStringById; // ebx
  struct IInspectable *v5; // rcx
  struct IInspectable *v6; // rcx
  LPVOID pv[3]; // [rsp+28h] [rbp-18h] BYREF
  struct IInspectable *v9; // [rsp+50h] [rbp+10h] BYREF
  unsigned __int16 *v10; // [rsp+60h] [rbp+20h]

  pv[0] = 0LL;
  v9 = 0LL;
  v3 = *a3;
  v10 = *a3;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(a2, (unsigned __int16 **)pv, a3);
  if ( ResourceStringById >= 0 )
  {
    v5 = v9;
    if ( v9 )
    {
      v9 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v5->lpVtbl->Release)(v5);
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv[0], &v9);
    if ( ResourceStringById >= 0 )
      ResourceStringById = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                             (__int64)v3,
                             0,
                             (__int64)v9,
                             1);
  }
  v6 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    ((void (__fastcall *)(struct IInspectable *))v6->lpVtbl->Release)(v6);
  }
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return (unsigned int)ResourceStringById;
}

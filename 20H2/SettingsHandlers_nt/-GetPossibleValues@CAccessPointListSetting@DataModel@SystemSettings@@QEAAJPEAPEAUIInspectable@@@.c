/*
 * XREFs of ?GetPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEAPEAUIInspectable@@@Z @ 0x1800A23E0
 * Callers:
 *     ?GetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800A1A70 (-GetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspe.c)
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015328 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800313A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180031450 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?Make@?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@SAJPEAPEAV12345@@Z @ 0x1800338E0 (-Make@-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@I.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x18003E224 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18009B21C (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A28D8 (-_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::GetPossibleValues(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        struct IInspectable **a2)
{
  int refreshed; // edi
  unsigned __int64 v5; // rbp
  const WCHAR **v6; // rdx
  const WCHAR *v7; // rcx
  struct IInspectable *v8; // rcx
  volatile signed __int64 *v10; // [rsp+50h] [rbp+8h] BYREF
  struct IInspectable *v11; // [rsp+58h] [rbp+10h] BYREF

  refreshed = 0;
  if ( !*((_BYTE *)this + 251) )
  {
    *((_BYTE *)this + 251) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      *((char **)this + 33),
      (__int64)this);
    refreshed = SystemSettings::DataModel::CAccessPointListSetting::_RefreshApnProperties(this);
    if ( refreshed < 0 )
      *((_WORD *)this + 124) = 256;
  }
  *a2 = 0LL;
  if ( refreshed >= 0 )
  {
    v10 = 0LL;
    refreshed = Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>::Make((__int64 *)&v10);
    if ( refreshed >= 0 )
    {
      v5 = 0LL;
      do
      {
        if ( v5 >= *((_QWORD *)this + 108) )
          break;
        v11 = 0LL;
        v6 = *(const WCHAR ***)(*((_QWORD *)this + 107) + 8 * v5);
        v7 = v6[9];
        if ( !v7 || !*v7 )
        {
          v7 = &pszDefault;
          if ( *v6 )
            v7 = *v6;
        }
        refreshed = SystemSettings::DataModel::PropValueHelper::CreateString(v7, &v11);
        if ( refreshed >= 0 )
          refreshed = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                        (__int64)v10,
                        0,
                        (__int64)v11,
                        1);
        v8 = v11;
        if ( v11 )
        {
          v11 = 0LL;
          ((void (__fastcall *)(struct IInspectable *))v8->lpVtbl->Release)(v8);
        }
        ++v5;
      }
      while ( refreshed >= 0 );
      if ( refreshed >= 0 )
        refreshed = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                      (__int64)v10,
                      &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                      a2);
    }
    if ( v10 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v10);
  }
  return (unsigned int)refreshed;
}

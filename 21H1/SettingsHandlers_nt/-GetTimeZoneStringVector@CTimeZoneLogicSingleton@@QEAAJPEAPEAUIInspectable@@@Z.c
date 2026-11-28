/*
 * XREFs of ?GetTimeZoneStringVector@CTimeZoneLogicSingleton@@QEAAJPEAPEAUIInspectable@@@Z @ 0x1800E5888
 * Callers:
 *     ?GetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E4180 (-GetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 * Callees:
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FC0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002D110 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002D1C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?Make@?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@SAJPEAPEAV12345@@Z @ 0x18002F5E0 (-Make@-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@I.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x1800395D4 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180061D90 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CTimeZoneLogicSingleton::GetTimeZoneStringVector(
        CTimeZoneLogicSingleton *this,
        struct IInspectable **a2)
{
  int PVStatics; // esi
  volatile signed __int64 *v4; // rbx
  unsigned __int64 v5; // r12
  unsigned __int64 v6; // r14
  __int64 v7; // r13
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-50h] BYREF
  volatile signed __int64 *v11[3]; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v12[4]; // [rsp+40h] [rbp-30h] BYREF

  v11[1] = (volatile signed __int64 *)-2LL;
  *a2 = 0LL;
  v11[0] = 0LL;
  PVStatics = Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>::Make((__int64 *)v11);
  if ( PVStatics >= 0 )
  {
    v4 = (volatile signed __int64 *)((unsigned __int64)&stru_1803936B8 & -(__int64)TryEnterCriticalSection(&stru_1803936B8));
    v11[2] = v4;
    if ( v4 )
    {
      v5 = *((_QWORD *)&xmmword_180393690 + 1);
      v6 = 0LL;
      do
      {
        if ( v6 >= v5 )
          break;
        v10 = 0LL;
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v12,
          *(const WCHAR **)(xmmword_180393690 + 8 * v6));
        v7 = v12[0];
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, __int64 *))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v7,
                            &v10),
              PVStatics < 0) )
        {
          v8 = 0LL;
          v10 = 0LL;
        }
        else
        {
          v8 = v10;
        }
        if ( PVStatics >= 0 )
        {
          PVStatics = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                        (__int64)v11[0],
                        0,
                        v8,
                        1);
          v8 = v10;
        }
        if ( v8 )
        {
          v10 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        ++v6;
      }
      while ( PVStatics >= 0 );
    }
    if ( PVStatics >= 0 )
      PVStatics = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                    (__int64)v11[0],
                    &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                    a2);
    if ( v4 )
      LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  }
  if ( v11[0] )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v11[0]);
  return (unsigned int)PVStatics;
}

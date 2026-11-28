/*
 * XREFs of ?BuildRadioInstanceCollection@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAAJW4RadioListDeviceType@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x180164B50
 * Callers:
 *     ?Initialize@CBluetoothRadioInstanceList@DataModel@SystemSettings@@MEAAJXZ @ 0x180164180 (-Initialize@CBluetoothRadioInstanceList@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800313A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?Make@?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@SAJPEAPEAV12345@@Z @ 0x180047864 (-Make@-$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredi.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004AE1C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?Initialize@CRadioInstance@DataModel@SystemSettings@@QEAAJPEAUIUIRadioInstance@@@Z @ 0x180164860 (-Initialize@CRadioInstance@DataModel@SystemSettings@@QEAAJPEAUIUIRadioInstance@@@Z.c)
 *     ??$Make@VCRadioInstance@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRadioInstance@DataModel@SystemSettings@@@12@XZ @ 0x180165F64 (--$Make@VCRadioInstance@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCRad.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::BuildRadioInstanceCollection(
        __int64 a1,
        int a2,
        volatile signed __int64 **a3)
{
  signed int v5; // edi
  char v6; // al
  unsigned int v7; // r14d
  volatile signed __int64 *v8; // rbx
  SystemSettings::DataModel::CRadioInstance *v9; // rsi
  __int64 v10; // rcx
  struct IUIRadioInstance *v11; // rcx
  volatile signed __int64 *v12; // rax
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+28h] [rbp-28h] BYREF
  volatile signed __int64 *v17; // [rsp+30h] [rbp-20h] BYREF
  SystemSettings::DataModel::CRadioInstance *v18[3]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19; // [rsp+90h] [rbp+40h] BYREF
  int v20; // [rsp+A0h] [rbp+50h] BYREF
  struct IUIRadioInstance *v21; // [rsp+A8h] [rbp+58h] BYREF

  v19 = a1;
  v18[1] = (SystemSettings::DataModel::CRadioInstance *)-2LL;
  *a3 = 0LL;
  EnterCriticalSection(&stru_18039B150);
  v5 = dword_18039B1C0;
  v6 = byte_18039B149;
  if ( dword_18039B1C0 < 0 )
    v6 = 1;
  byte_18039B149 = v6;
  LeaveCriticalSection(&stru_18039B150);
  if ( v5 >= 0 )
  {
    v15 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)qword_18039B1D8 + 32LL))(qword_18039B1D8, &v15);
    if ( v5 >= 0 )
    {
      v17 = 0LL;
      v5 = Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>::Make((__int64 *)&v17);
      if ( v5 < 0 || (v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 24LL))(v15, &v19), v5 < 0) )
      {
        v8 = v17;
      }
      else
      {
        v7 = 0;
        v8 = v17;
        do
        {
          if ( v7 >= (unsigned int)v19 )
            break;
          v21 = 0LL;
          v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IUIRadioInstance **))(*(_QWORD *)v15 + 32LL))(
                 v15,
                 v7,
                 &v21);
          if ( v5 >= 0
            && ((*(int (__fastcall **)(struct IUIRadioInstance *, int *))(*(_QWORD *)v21 + 72LL))(v21, &v20) < 0
             || a2 != 1
             || v20 == 3) )
          {
            Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRadioInstance,>(v18);
            v9 = v18[0];
            v5 = v18[0] == 0LL ? 0x8007000E : 0;
            if ( v18[0] )
            {
              v5 = SystemSettings::DataModel::CRadioInstance::Initialize((HSTRING *)v18[0], v21);
              if ( v5 >= 0 )
              {
                v16 = 0LL;
                v5 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CRadioInstance *, GUID *, __int64 *))v9)(
                       v9,
                       &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                       &v16);
                if ( v5 >= 0 )
                  v5 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                         (__int64)v8,
                         0,
                         v16,
                         1);
                v10 = v16;
                if ( v16 )
                {
                  v16 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
                }
              }
            }
            if ( v9 )
            {
              v18[0] = 0LL;
              (*(void (__fastcall **)(SystemSettings::DataModel::CRadioInstance *))(*(_QWORD *)v9 + 16LL))(v9);
            }
          }
          v11 = v21;
          if ( v21 )
          {
            v21 = 0LL;
            (*(void (__fastcall **)(struct IUIRadioInstance *))(*(_QWORD *)v11 + 16LL))(v11);
          }
          ++v7;
        }
        while ( v5 >= 0 );
        if ( v5 >= 0 )
        {
          v12 = v8;
          v8 = 0LL;
          *a3 = v12;
        }
      }
      if ( v8 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v8);
    }
    v13 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return (unsigned int)v5;
}

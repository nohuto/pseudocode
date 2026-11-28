/*
 * XREFs of ?GetPossibleValues@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18015CD90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002D110 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002D1C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?Make@?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@SAJPEAPEAV12345@@Z @ 0x18002F5E0 (-Make@-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@I.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005B904 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@Z @ 0x180094D14 (-AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV-$AgileObservableVector@PEAUIInspecta.c)
 *     ?GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClickType@@PEAPEBG1PEAPEAV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x18015BBB8 (-GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClic.c)
 *     SHRegSubKeyExistsW @ 0x1801CF418 (SHRegSubKeyExistsW.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetActionBase::GetPossibleValues(
        SystemSettings::PenSettings::DevicesPenSetActionBase *this,
        struct IInspectable **a2)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 result; // rax
  unsigned __int16 **v7; // r8
  unsigned int v8; // r15d
  volatile signed __int64 *v9; // rdi
  const wchar_t *v10; // r12
  __int64 v11; // rcx
  SystemSettings::DataModel *v12; // rcx
  int ResourceStringById; // eax
  unsigned int v14; // esi
  const char *v15; // r9
  void *v16; // rsi
  int appended; // eax
  unsigned int v18; // r14d
  int Interface; // eax
  unsigned int v20; // esi
  LPVOID pv[8]; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  const wchar_t *v23; // [rsp+78h] [rbp+10h] BYREF
  volatile signed __int64 *v24; // [rsp+80h] [rbp+18h] BYREF
  __int64 v25; // [rsp+88h] [rbp+20h] BYREF

  *a2 = 0LL;
  v24 = 0LL;
  v4 = Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>::Make((__int64 *)&v24);
  v5 = v4;
  if ( v4 >= 0 )
  {
    SystemSettings::PenSettings::ActionTypeOptionManager::GetPrimitiveSpecificParameters(
      *((_DWORD *)this + 52),
      0LL,
      &v25,
      &v23);
    v8 = 0;
    v9 = v24;
    v10 = v23;
    try
    {
      while ( 1 )
      {
        v11 = *(_QWORD *)v10;
        if ( v8 >= (unsigned __int64)((__int64)(*((_QWORD *)v10 + 1) - *(_QWORD *)v10) >> 4) )
          break;
        if ( *(_DWORD *)(v11 + 16LL * v8) || !(unsigned int)SHRegSubKeyExistsW(v11, v25) )
          v12 = *(SystemSettings::DataModel **)(*(_QWORD *)v10 + 16LL * v8 + 8);
        else
          v12 = (SystemSettings::DataModel *)L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_DeviceDefault";
        pv[0] = 0LL;
        pv[1] = (LPVOID)-1LL;
        pv[2] = (LPVOID)-1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v12, (unsigned __int16 **)pv, v7);
        v14 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x25F,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
            (const char *)(unsigned int)ResourceStringById);
          if ( pv[0] )
            CoTaskMemFree(pv[0]);
          if ( v9 )
          {
            v24 = 0LL;
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v9);
          }
          result = v14;
          goto LABEL_40;
        }
        v16 = pv[0];
        appended = SystemSettings::DataModel::AppendStringToVector((const WCHAR *)pv[0], (__int64)v9);
        v18 = appended;
        if ( appended < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x260,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
            (const char *)(unsigned int)appended);
          if ( v16 )
            CoTaskMemFree(v16);
          if ( v9 )
          {
            v24 = 0LL;
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v9);
          }
          result = v18;
          goto LABEL_40;
        }
        if ( v16 )
          CoTaskMemFree(v16);
        ++v8;
      }
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                    (__int64)v9,
                    &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                    a2);
      v20 = Interface;
      if ( Interface >= 0 )
      {
        if ( v9 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v9);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x265,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
          (const char *)(unsigned int)Interface);
        if ( v9 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v9);
        result = v20;
      }
    }
    catch ( ... )
    {
      LODWORD(v23) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x263,
                       (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
                       v15);
      if ( v24 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v24);
      result = (unsigned int)v23;
    }
LABEL_40:
    ;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)(unsigned int)v4);
    if ( v24 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v24);
    return v5;
  }
  return result;
}

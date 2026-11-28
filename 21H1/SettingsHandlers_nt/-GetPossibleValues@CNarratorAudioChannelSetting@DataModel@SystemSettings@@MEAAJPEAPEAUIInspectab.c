/*
 * XREFs of ?GetPossibleValues@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800759B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FC0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002D110 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002D1C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?Make@?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@SAJPEAPEAV12345@@Z @ 0x18002F5E0 (-Make@-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@I.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800312E8 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x1800395D4 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005B990 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180076004 (-DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetActiveChannelNames@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x1800767E4 (-GetActiveChannelNames@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$vector@V-.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::GetPossibleValues(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this,
        struct IInspectable **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // eax
  HSTRING *v8; // r8
  int PVStatics; // edi
  HSTRING v10; // rbx
  __int64 v11; // r8
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  unsigned __int16 *v15; // rsi
  unsigned __int16 *i; // rdi
  const WCHAR *v17; // rcx
  int v18; // eax
  int v19; // eax
  struct IInspectable *v20; // rcx
  int Interface; // eax
  __int64 v22; // rcx
  volatile signed __int64 *v23; // rcx
  HSTRING string[2]; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 *v25[4]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  volatile signed __int64 *v27; // [rsp+88h] [rbp+38h] BYREF
  __int64 v28; // [rsp+90h] [rbp+40h] BYREF
  struct IInspectable *v29; // [rsp+98h] [rbp+48h] BYREF

  string[1] = (HSTRING)-2LL;
  *a2 = 0LL;
  v4 = SystemSettings::DataModel::CNarratorAudioChannelSetting::DoInitialization(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x384,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v27 = 0LL;
  v7 = Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>::Make((__int64 *)&v27);
  PVStatics = v7;
  if ( v7 >= 0 )
  {
    string[0] = 0LL;
    SystemSettings::DataModel::GetResourceStringById(
      (SystemSettings::DataModel *)L"SystemSettings_Accessibility_Narrator_DefaultAudioChannel",
      string,
      v8);
    v28 = 0LL;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    v10 = string[0];
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, __int64 *))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        string[0],
                        &v28),
          PVStatics < 0) )
    {
      v11 = 0LL;
      v28 = 0LL;
    }
    else
    {
      v11 = v28;
    }
    if ( PVStatics >= 0 )
    {
      v14 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
              (__int64)v27,
              0,
              v11,
              1);
      PVStatics = v14;
      if ( v14 >= 0 )
      {
        SystemSettings::DataModel::CNarratorAudioChannelSetting::GetActiveChannelNames(this, v25);
        v15 = v25[1];
        for ( i = v25[0]; i != v15; i += 16 )
        {
          v29 = 0LL;
          if ( *((_QWORD *)i + 3) < 8uLL )
            v17 = (const WCHAR *)i;
          else
            v17 = *(const WCHAR **)i;
          v18 = SystemSettings::DataModel::PropValueHelper::CreateString(v17, &v29);
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x394,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
              (const char *)(unsigned int)v18);
            __debugbreak();
          }
          v19 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                  (__int64)v27,
                  0,
                  (__int64)v29,
                  1);
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x395,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
              (const char *)(unsigned int)v19);
            JUMPOUT(0x180075C00LL);
          }
          v20 = v29;
          if ( v29 )
          {
            v29 = 0LL;
            ((void (__fastcall *)(struct IInspectable *))v20->lpVtbl->Release)(v20);
          }
        }
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                      (__int64)v27,
                      &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                      a2);
        PVStatics = Interface;
        if ( Interface >= 0 )
          PVStatics = 0;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x398,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
            (const char *)(unsigned int)Interface);
        std::vector<std::wstring>::_Tidy((__int64 *)v25);
        goto LABEL_28;
      }
      v12 = (unsigned int)v14;
      v13 = 910LL;
    }
    else
    {
      v12 = (unsigned int)PVStatics;
      v13 = 909LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)v12);
LABEL_28:
    v22 = v28;
    if ( v28 )
    {
      v28 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    if ( v10 )
      WindowsDeleteString(v10);
    goto LABEL_32;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x387,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
    (const char *)(unsigned int)v7);
LABEL_32:
  v23 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v23);
  }
  return (unsigned int)PVStatics;
}

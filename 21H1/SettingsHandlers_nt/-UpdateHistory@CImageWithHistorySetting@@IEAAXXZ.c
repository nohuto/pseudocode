/*
 * XREFs of ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ @ 0x18017CC90
 * Callers:
 *     ?HandleNotification@BackgroundHistory@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18010BF90 (-HandleNotification@BackgroundHistory@Personalization@SystemSettings@@UEAAXW4BackgroundNotificat.c)
 *     ?HandleNotification@CLockScreenBackground@Personalization@SystemSettings@@UEAAXW4LockScreenNotification@23@@Z @ 0x18011AC10 (-HandleNotification@CLockScreenBackground@Personalization@SystemSettings@@UEAAXW4LockScreenNotif.c)
 *     wistd::__function::__func__lambda_8f56ef55d8b18cdb3f90f9c93dc88fb4__void___cdecl(void)_::operator() @ 0x18011B2A0 (wistd--__function--__func__lambda_8f56ef55d8b18cdb3f90f9c93dc88fb4__void___cdecl(void)_--operato.c)
 *     ?GetValue@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180175BA0 (-GetValue@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F48 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180018BC0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Imp_ea_180018BC0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002D110 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?GetAt@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x180035990 (-GetAt@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collec.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180035AE0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x1800395D4 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?RemoveAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x180039874 (-RemoveAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall CImageWithHistorySetting::UpdateHistory(CImageWithHistorySetting *this)
{
  __int64 v2; // rcx
  int v3; // edi
  unsigned int v4; // r14d
  __int64 v5; // rbx
  __int64 v6; // rbx
  HRESULT v7; // eax
  __int64 v8; // rcx
  int (__fastcall ***v9)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v10; // rcx
  int (__fastcall ***v11)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v12; // rcx
  __int64 (__fastcall ***v13)(_QWORD, GUID *, _QWORD *); // rcx
  int v14; // eax
  unsigned int v15; // r14d
  __int64 v16; // rbx
  unsigned int v17; // eax
  volatile signed __int64 *v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rcx
  volatile signed __int64 *v21; // rcx
  __int64 v22; // [rsp+20h] [rbp-48h] BYREF
  int (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-40h] BYREF
  HSTRING string1; // [rsp+30h] [rbp-38h] BYREF
  __int64 v25; // [rsp+38h] [rbp-30h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-28h] BYREF
  __int64 v27[4]; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v28; // [rsp+A0h] [rbp+38h] BYREF
  INT32 result; // [rsp+A8h] [rbp+40h] BYREF
  volatile signed __int64 *v30; // [rsp+B0h] [rbp+48h] BYREF
  HSTRING string2; // [rsp+B8h] [rbp+50h] BYREF

  v27[1] = -2LL;
  v30 = 0LL;
  if ( (*(int (__fastcall **)(CImageWithHistorySetting *, volatile signed __int64 **))(*(_QWORD *)this + 264LL))(
         this,
         &v30) < 0 )
    goto LABEL_45;
  v27[0] = 0LL;
  if ( (int)Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::GetAt(
              (__int64)v30,
              0,
              v27) < 0 )
    goto LABEL_43;
  v2 = *((_QWORD *)this + 27);
  if ( !v2 )
    goto LABEL_37;
  v3 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
         v2,
         0,
         v27[0],
         0);
  if ( v3 < 0 )
    goto LABEL_37;
  v28 = 0;
  Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
    (__int64)v30,
    &v28);
  v4 = 1;
  while ( v4 < v28 )
  {
    v26 = 0LL;
    v3 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::GetAt(
           (__int64)v30,
           v4,
           &v26);
    if ( v3 >= 0 )
    {
      v25 = 0LL;
      v3 = (**v26)(v26, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, &v25);
      if ( v3 >= 0 )
      {
        string1 = 0LL;
        v5 = v25;
        WindowsDeleteString(0LL);
        string1 = 0LL;
        v3 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 152LL))(v5, &string1);
        if ( v3 >= 0 )
        {
          v23 = 0LL;
          if ( (int)Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::GetAt(
                      *((_QWORD *)this + 27),
                      v4,
                      &v23) >= 0 )
          {
            v22 = 0LL;
            if ( (**v23)(v23, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, &v22) >= 0 )
            {
              string2 = 0LL;
              v6 = v22;
              WindowsDeleteString(0LL);
              string2 = 0LL;
              v3 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v6 + 152LL))(v6, &string2);
              if ( v3 >= 0 )
              {
                result = 0;
                v7 = WindowsCompareStringOrdinal(string1, string2, &result);
                if ( v7 < 0 )
                {
                  Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v7);
                  JUMPOUT(0x18017D078LL);
                }
                if ( !result )
                {
                  WindowsDeleteString(string2);
                  string2 = 0LL;
                  v8 = v22;
                  if ( v22 )
                  {
                    v22 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
                  }
                  v9 = v23;
                  if ( v23 )
                  {
                    v23 = 0LL;
                    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v9)[2])(v9);
                  }
                  WindowsDeleteString(string1);
                  string1 = 0LL;
                  goto LABEL_26;
                }
              }
              WindowsDeleteString(string2);
            }
            v10 = v22;
            if ( v22 )
            {
              v22 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
            }
          }
          v3 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::RemoveAtInternal(
                 *((_QWORD *)this + 27),
                 v4--,
                 0);
          v11 = v23;
          if ( v23 )
          {
            v23 = 0LL;
            ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v11)[2])(v11);
          }
        }
        WindowsDeleteString(string1);
      }
LABEL_26:
      v12 = v25;
      if ( v25 )
      {
        v25 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    v13 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v13)[2])(v13);
    }
    ++v4;
    if ( v3 < 0 )
      goto LABEL_37;
  }
  v28 = 0;
  result = 0;
  Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
    *((_QWORD *)this + 27),
    &v28);
  Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
    (__int64)v30,
    &result);
  v14 = (*(__int64 (__fastcall **)(CImageWithHistorySetting *))(*(_QWORD *)this + 272LL))(this);
  v15 = v28;
  if ( v28 == v14 + 1 )
  {
    v16 = *((_QWORD *)this + 27);
    v17 = (*(__int64 (__fastcall **)(CImageWithHistorySetting *))(*(_QWORD *)this + 272LL))(this);
    Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::RemoveAtInternal(
      v16,
      v17,
      0);
    --v15;
  }
  if ( v15 != result )
    v3 = -2147467259;
  if ( v3 < 0 )
  {
LABEL_37:
    v18 = (volatile signed __int64 *)*((_QWORD *)this + 27);
    v19 = (__int64)v30;
    if ( v18 != v30 )
    {
      if ( v30 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::FtmBase>::AddRef((__int64)v30);
        v18 = (volatile signed __int64 *)*((_QWORD *)this + 27);
      }
      *((_QWORD *)this + 27) = v19;
      if ( v18 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v18);
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"History");
  }
LABEL_43:
  v20 = v27[0];
  if ( v27[0] )
  {
    v27[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
LABEL_45:
  v21 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v21);
  }
}

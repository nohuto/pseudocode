/*
 * XREFs of ?GetNamedValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18005F630
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800327B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180032860 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?Make@?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@SAJPEAPEAV12345@@Z @ 0x180034CF0 (-Make@-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@I.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x18003F844 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005D068 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18005F390 (-_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800614A8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CTextSizeSetting::GetNamedValue(
        SystemSettings::DataModel::CTextSizeSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  int ResourceStringById; // edi
  const WCHAR *StringRawBuffer; // rax
  unsigned __int16 **v8; // r8
  volatile signed __int64 *v9; // rbx
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // r14
  unsigned __int16 *v12; // r12
  void *v13; // r15
  struct IInspectable *v14; // rcx
  const WCHAR *v15; // rax
  unsigned __int16 **v16; // r8
  unsigned int *v17; // rcx
  unsigned int v18; // r14d
  __int64 v19; // rax
  int v20; // eax
  unsigned int v21; // ebx
  void *v22; // rsi
  int v23; // eax
  unsigned __int16 *v24; // r14
  int v25; // eax
  struct IInspectable *v26; // rcx
  struct IInspectable *v28; // rcx
  unsigned __int16 *v29; // [rsp+38h] [rbp-38h] BYREF
  __int64 v30; // [rsp+40h] [rbp-30h]
  __int64 v31; // [rsp+48h] [rbp-28h]
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  __int64 v33; // [rsp+58h] [rbp-18h]
  __int64 v34; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  struct IInspectable *v36; // [rsp+B0h] [rbp+40h] BYREF
  _QWORD *v37; // [rsp+C0h] [rbp+50h]
  volatile signed __int64 *v38; // [rsp+C8h] [rbp+58h] BYREF

  v37 = a3;
  if ( *((_QWORD *)this + 28) )
    ResourceStringById = 0;
  else
    ResourceStringById = SystemSettings::DataModel::CTextSizeSetting::_Initialize(this);
  if ( ResourceStringById < 0 )
    return (unsigned int)ResourceStringById;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"PossibleValues", -1, 0) == 2 )
  {
    v38 = 0LL;
    ResourceStringById = Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>::Make((__int64 *)&v38);
    v9 = v38;
    if ( ResourceStringById >= 0 )
    {
      v10 = *((_QWORD *)this + 28);
      v11 = 0LL;
      do
      {
        if ( v11 >= v10 )
          break;
        v29 = 0LL;
        v30 = -1LL;
        v31 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Display_Scaling_Format",
                               &v29,
                               v8);
        v12 = v29;
        if ( ResourceStringById >= 0 )
        {
          pv = 0LL;
          v33 = 0LL;
          v34 = 0LL;
          ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                 &pv,
                                 v29,
                                 *(unsigned int *)(*((_QWORD *)this + 27) + 4 * v11));
          v36 = 0LL;
          v13 = pv;
          if ( ResourceStringById >= 0 )
          {
            ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv, &v36);
            if ( ResourceStringById >= 0 )
              ResourceStringById = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                                     (__int64)v9,
                                     0,
                                     (__int64)v36,
                                     1);
          }
          v14 = v36;
          if ( v36 )
          {
            v36 = 0LL;
            ((void (__fastcall *)(struct IInspectable *))v14->lpVtbl->Release)(v14);
          }
          if ( v13 )
            CoTaskMemFree(v13);
        }
        if ( v12 )
          CoTaskMemFree(v12);
        ++v11;
      }
      while ( ResourceStringById >= 0 );
      if ( ResourceStringById >= 0 )
        ResourceStringById = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                               (__int64)v9,
                               &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                               v37);
    }
    if ( v9 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v9);
    return (unsigned int)ResourceStringById;
  }
  v15 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v15, -1, L"LabelText", -1, 0) != 2 )
    return (unsigned int)ResourceStringById;
  v17 = (unsigned int *)*((_QWORD *)this + 27);
  v18 = *v17;
  v19 = *((unsigned int *)this + 52);
  if ( (unsigned int)v19 < *((_DWORD *)this + 56) )
    v18 = v17[v19];
  pv = 0LL;
  v33 = -1LL;
  v34 = -1LL;
  v20 = SystemSettings::DataModel::GetResourceStringById(
          (SystemSettings::DataModel *)L"SystemSettings_Accessibility_TextSizeScale_Format",
          (unsigned __int16 **)&pv,
          v16);
  v21 = v20;
  v22 = pv;
  if ( v20 >= 0 )
  {
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            &v29,
            pv,
            v18);
    v21 = v23;
    v24 = v29;
    if ( v23 >= 0 )
    {
      v36 = 0LL;
      v25 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v29, &v36);
      v21 = v25;
      if ( v25 >= 0 )
      {
        v28 = v36;
        if ( v36 )
        {
          ((void (__fastcall *)(struct IInspectable *))v36->lpVtbl->AddRef)(v36);
          v28 = v36;
        }
        *a3 = v28;
        if ( v28 )
        {
          v36 = 0LL;
          ((void (__fastcall *)(struct IInspectable *))v28->lpVtbl->Release)(v28);
        }
        if ( v24 )
          CoTaskMemFree(v24);
        if ( v22 )
          CoTaskMemFree(v22);
        return (unsigned int)ResourceStringById;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B0,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)v25);
      v26 = v36;
      if ( v36 )
      {
        v36 = 0LL;
        ((void (__fastcall *)(struct IInspectable *))v26->lpVtbl->Release)(v26);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3AD,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)v23);
    }
    if ( v24 )
      CoTaskMemFree(v24);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3AA,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v20);
  }
  if ( v22 )
    CoTaskMemFree(v22);
  return v21;
}

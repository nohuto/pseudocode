/*
 * XREFs of ?GetPossibleValues@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800738C0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015328 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800313A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180031450 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?Make@?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@SAJPEAPEAV12345@@Z @ 0x1800338E0 (-Make@-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@I.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x18003E224 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::GetPossibleValues(
        RTL_SRWLOCK *this,
        struct IInspectable **a2)
{
  int v4; // eax
  int Interface; // edi
  PVOID Ptr; // r12
  unsigned __int64 v7; // r14
  const WCHAR **v8; // rdx
  const WCHAR *v9; // rcx
  struct IInspectable *v10; // rcx
  volatile signed __int64 *v12; // [rsp+70h] [rbp+8h] BYREF
  struct IInspectable *v13; // [rsp+78h] [rbp+10h] BYREF
  RTL_SRWLOCK *v14; // [rsp+80h] [rbp+18h]

  *a2 = 0LL;
  v12 = 0LL;
  v4 = Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>::Make((__int64 *)&v12);
  Interface = v4;
  if ( LODWORD(this[31].Ptr) )
  {
    if ( v4 < 0 )
      goto LABEL_18;
    AcquireSRWLockShared(this + 37);
    v14 = this + 37;
    Ptr = this[34].Ptr;
    v7 = 0LL;
    do
    {
      if ( v7 >= (unsigned __int64)Ptr )
        break;
      v13 = 0LL;
      v8 = (const WCHAR **)*((_QWORD *)this[33].Ptr + v7);
      v9 = v8[3];
      if ( !v9 || !*v9 )
        v9 = *v8;
      Interface = SystemSettings::DataModel::PropValueHelper::CreateString(v9, &v13);
      if ( Interface >= 0 )
        Interface = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                      (__int64)v12,
                      0,
                      (__int64)v13,
                      1);
      v10 = v13;
      if ( v13 )
      {
        v13 = 0LL;
        ((void (__fastcall *)(struct IInspectable *))v10->lpVtbl->Release)(v10);
      }
      ++v7;
    }
    while ( Interface >= 0 );
    if ( this != (RTL_SRWLOCK *)-296LL )
      ReleaseSRWLockShared(this + 37);
  }
  else
  {
    (*((void (__fastcall **)(RTL_SRWLOCK *, RTL_SRWLOCK *))this->Ptr + 36))(this, this);
  }
  if ( Interface >= 0 )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                  (__int64)v12,
                  &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                  a2);
LABEL_18:
  if ( v12 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v12);
  return (unsigned int)Interface;
}

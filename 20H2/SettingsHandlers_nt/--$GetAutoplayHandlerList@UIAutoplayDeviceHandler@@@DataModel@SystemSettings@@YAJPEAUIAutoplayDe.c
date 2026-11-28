/*
 * XREFs of ??$GetAutoplayHandlerList@UIAutoplayDeviceHandler@@@DataModel@SystemSettings@@YAJPEAUIAutoplayDeviceHandler@@PEAPEAUIInspectable@@@Z @ 0x180092FC0
 * Callers:
 *     ?GetHandlerList@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180091E30 (-GetHandlerList@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetHandlerList@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180092290 (-GetHandlerList@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800313A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?Make@?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@SAJPEAPEAV12345@@Z @ 0x1800338E0 (-Make@-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@I.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x18003E224 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?GetAutoplayHandlerId@DataModel@SystemSettings@@YAJPEAUIAutoplayHandler@@PEAPEAUIInspectable@@@Z @ 0x180091BD0 (-GetAutoplayHandlerId@DataModel@SystemSettings@@YAJPEAUIAutoplayHandler@@PEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::GetAutoplayHandlerList<IAutoplayDeviceHandler>(__int64 a1, __int64 *a2)
{
  int v4; // edi
  volatile signed __int64 *v5; // rbx
  SystemSettings::DataModel *v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // r14
  struct IInspectable **v10; // r8
  struct IInspectable *v11; // rcx
  SystemSettings::DataModel *v12; // rcx
  __int64 v13; // rcx
  _QWORD v15[2]; // [rsp+20h] [rbp-10h] BYREF
  SystemSettings::DataModel *v16; // [rsp+68h] [rbp+38h] BYREF
  volatile signed __int64 *v17; // [rsp+70h] [rbp+40h] BYREF
  struct IInspectable *v18; // [rsp+78h] [rbp+48h] BYREF

  v15[1] = -2LL;
  *a2 = 0LL;
  v17 = 0LL;
  v4 = Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>::Make((__int64 *)&v17);
  if ( v4 >= 0 )
  {
    v15[0] = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a1 + 128LL))(a1, v15);
    if ( v4 >= 0 )
    {
      v6 = 0LL;
      v16 = 0LL;
      v7 = 0;
      v8 = (__int64)v17;
      while ( 1 )
      {
        v9 = v15[0];
        if ( v6 )
        {
          v16 = 0LL;
          (*(void (__fastcall **)(SystemSettings::DataModel *))(*(_QWORD *)v6 + 16LL))(v6);
        }
        if ( (*(int (__fastcall **)(__int64, _QWORD, SystemSettings::DataModel **))(*(_QWORD *)v9 + 32LL))(v9, v7, &v16) < 0 )
          break;
        v18 = 0LL;
        if ( (int)SystemSettings::DataModel::GetAutoplayHandlerId(v16, &v18, v10) >= 0 )
          Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
            v8,
            0,
            (__int64)v18,
            1);
        v11 = v18;
        if ( v18 )
        {
          v18 = 0LL;
          ((void (__fastcall *)(struct IInspectable *))v11->lpVtbl->Release)(v11);
        }
        ++v7;
        v6 = v16;
      }
      v5 = 0LL;
      v17 = 0LL;
      *a2 = v8;
      v4 = 0;
      v12 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(SystemSettings::DataModel *))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    else
    {
      v5 = v17;
    }
    v13 = v15[0];
    if ( v15[0] )
    {
      v15[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  else
  {
    v5 = v17;
  }
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v5);
  return (unsigned int)v4;
}

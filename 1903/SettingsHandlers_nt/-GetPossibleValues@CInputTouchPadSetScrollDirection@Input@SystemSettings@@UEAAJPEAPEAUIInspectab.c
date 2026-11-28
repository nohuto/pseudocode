/*
 * XREFs of ?GetPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180190FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180011694 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@WRL@Microsoft@@@Details@23@UIWeakReferenceSource@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180025ED4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U-$ImplementsMarker@U-.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x1800B59C0 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C51F0 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@Z @ 0x1800FA694 (-AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV-$AgileObservableVector@PEAUIInspecta.c)
 *     ?_InitPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@AEAAJXZ @ 0x180192520 (-_InitPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadSetScrollDirection::GetPossibleValues(
        SystemSettings::Input::CInputTouchPadSetScrollDirection *this,
        struct IInspectable **a2)
{
  unsigned int v4; // ebx
  int inited; // eax
  unsigned int v6; // edi
  void *v8; // rax
  __int64 v9; // rax
  unsigned int v10; // r8d
  struct IInspectable *v11; // rsi
  unsigned int v12; // ebp
  const WCHAR **v13; // r14
  int appended; // eax
  int CanCastTo; // edi
  const struct _GUID *v16; // rcx
  const struct _GUID *v17; // rdx
  __int64 v18; // rdx
  unsigned __int64 v19; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v21; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  *a2 = 0LL;
  inited = SystemSettings::Input::CInputTouchPadSetScrollDirection::_InitPossibleValues(this);
  v6 = inited;
  if ( inited >= 0 )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v21);
    v21 = 0LL;
    v8 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8
      && (v9 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v8),
          (v11 = (struct IInspectable *)v9) != 0LL) )
    {
      v21 = v9;
      v12 = 0;
      v13 = (const WCHAR **)((char *)this + 240);
      do
      {
        appended = SystemSettings::DataModel::AppendStringToVector(*v13, (__int64)v11, v10);
        CanCastTo = appended;
        if ( appended < 0 )
        {
          v19 = (unsigned int)appended;
          v18 = 141LL;
          goto LABEL_18;
        }
        ++v12;
        v13 += 3;
      }
      while ( v12 < 2 );
      *a2 = 0LL;
      if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v16, v16) )
      {
        *a2 = v11;
        ((void (__fastcall *)(struct IInspectable *))v11->lpVtbl->AddRef)(v11);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>>,IWeakReferenceSource,Microsoft::WRL::FtmBase>::CanCastTo(
                      (__int64)v11,
                      v17);
        if ( CanCastTo >= 0 )
          ((void (__fastcall *)(_QWORD))(*a2)->lpVtbl->AddRef)(*a2);
      }
      if ( CanCastTo < 0 )
      {
        v18 = 143LL;
        goto LABEL_17;
      }
    }
    else
    {
      CanCastTo = -2147024882;
      v18 = 138LL;
LABEL_17:
      v19 = (unsigned int)CanCastTo;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
        (const char *)v19);
      v4 = CanCastTo;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v21);
    return v4;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      135LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
      (const char *)(unsigned int)inited);
    return v6;
  }
}

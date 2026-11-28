/*
 * XREFs of ?GetPossibleValues@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BD8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800117E8 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@WRL@Microsoft@@@Details@23@UIWeakReferenceSource@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180022BD8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U-$ImplementsMarker@U-.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x180095C88 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A39CC (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@Z @ 0x1800D27F8 (-AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV-$AgileObservableVector@PEAUIInspecta.c)
 *     ?_InitPossibleValues@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@AEAAJXZ @ 0x1801BF090 (-_InitPossibleValues@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadSetActivationTimeout::GetPossibleValues(
        SystemSettings::Input::CInputTouchPadSetActivationTimeout *this,
        struct IInspectable **a2)
{
  int inited; // eax
  unsigned int v5; // ebx
  struct IInspectable *v7; // rbx
  void *v8; // rax
  __int64 v9; // rsi
  signed int CanCastTo; // edi
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned int v13; // esi
  int appended; // eax
  const struct _GUID *v15; // rcx
  const struct _GUID *v16; // rdx
  unsigned __int64 v17; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v19; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  inited = SystemSettings::Input::CInputTouchPadSetActivationTimeout::_InitPossibleValues(this);
  v5 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      248LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
      (const char *)(unsigned int)inited);
    return v5;
  }
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v19);
  v7 = 0LL;
  v19 = 0LL;
  v8 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = 0LL;
  if ( v8 )
    v9 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v8);
  CanCastTo = v9 == 0 ? 0x8007000E : 0;
  v11 = v9;
  if ( v9 )
  {
    v7 = (struct IInspectable *)v9;
    v19 = v9;
    v11 = 0LL;
  }
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  if ( v9 )
  {
    v13 = 0;
    if ( *((_DWORD *)this + 84) )
    {
      while ( 1 )
      {
        appended = SystemSettings::DataModel::AppendStringToVector(*((const WCHAR **)this + 3 * v13 + 30), (__int64)v7);
        CanCastTo = appended;
        if ( appended < 0 )
          break;
        if ( ++v13 >= *((_DWORD *)this + 84) )
          goto LABEL_14;
      }
      v17 = (unsigned int)appended;
      v12 = 254LL;
      goto LABEL_23;
    }
LABEL_14:
    *a2 = 0LL;
    if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v15, v15) )
    {
      *a2 = v7;
      ((void (__fastcall *)(struct IInspectable *))v7->lpVtbl->AddRef)(v7);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>>,IWeakReferenceSource,Microsoft::WRL::FtmBase>::CanCastTo(
                    (__int64)v7,
                    v16);
      if ( CanCastTo >= 0 )
        ((void (__fastcall *)(_QWORD))(*a2)->lpVtbl->AddRef)(*a2);
    }
    if ( CanCastTo >= 0 )
    {
      CanCastTo = 0;
      goto LABEL_25;
    }
    v12 = 256LL;
  }
  else
  {
    v12 = 251LL;
  }
  v17 = (unsigned int)CanCastTo;
LABEL_23:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
    (const char *)v17);
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v19);
  return (unsigned int)CanCastTo;
}

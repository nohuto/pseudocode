/*
 * XREFs of ?GetPossibleValues@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801DE9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180011314 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@WRL@Microsoft@@@Details@23@UIWeakReferenceSource@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180024994 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U-$ImplementsMarker@U-.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x18009C7E8 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AC228 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@Z @ 0x1800DE4C4 (-AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV-$AgileObservableVector@PEAUIInspecta.c)
 *     ?EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801DE408 (-EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?GetValue@TaskbarLocation@Taskbar@SystemSettings@@AEAAKXZ @ 0x1801DEF7C (-GetValue@TaskbarLocation@Taskbar@SystemSettings@@AEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Taskbar::TaskbarLocation::GetPossibleValues(
        const WCHAR **this,
        struct IInspectable **a2)
{
  unsigned int v4; // edi
  int v5; // eax
  unsigned int v6; // ebx
  struct IInspectable *v8; // rbx
  void *v9; // rax
  __int64 v10; // rbp
  signed int CanCastTo; // esi
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  unsigned int v15; // ebp
  const WCHAR **v16; // r14
  int appended; // eax
  const struct _GUID *v18; // rcx
  const struct _GUID *v19; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v21; // [rsp+68h] [rbp+10h] BYREF

  v4 = 0;
  *a2 = 0LL;
  v5 = SystemSettings::Taskbar::TaskbarLocation::EnsureInitialized((SystemSettings::Taskbar::TaskbarLocation *)this);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v21);
    v8 = 0LL;
    v21 = 0LL;
    v9 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = 0LL;
    if ( v9 )
      v10 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v9);
    CanCastTo = v10 == 0 ? 0x8007000E : 0;
    v12 = v10;
    if ( v10 )
    {
      v8 = (struct IInspectable *)v10;
      v21 = v10;
      v12 = 0LL;
    }
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    if ( v10 )
    {
      v15 = 0;
      v16 = this + 30;
      do
      {
        appended = SystemSettings::DataModel::AppendStringToVector(*v16, (__int64)v8);
        CanCastTo = appended;
        if ( appended < 0 )
        {
          v14 = 888LL;
          goto LABEL_25;
        }
        ++v15;
        v16 += 3;
      }
      while ( v15 <= 3 );
      if ( SystemSettings::Taskbar::TaskbarLocation::GetValue((SystemSettings::Taskbar::TaskbarLocation *)this) == 4 )
      {
        appended = SystemSettings::DataModel::AppendStringToVector(this[42], (__int64)v8);
        CanCastTo = appended;
        if ( appended < 0 )
        {
          v14 = 894LL;
LABEL_25:
          v13 = (unsigned int)appended;
          goto LABEL_26;
        }
      }
      *a2 = 0LL;
      if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v18, v18) )
      {
        *a2 = v8;
        ((void (__fastcall *)(struct IInspectable *))v8->lpVtbl->AddRef)(v8);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>>,IWeakReferenceSource,Microsoft::WRL::FtmBase>::CanCastTo(
                      (__int64)v8,
                      v19);
        if ( CanCastTo >= 0 )
          ((void (__fastcall *)(_QWORD))(*a2)->lpVtbl->AddRef)(*a2);
      }
      if ( CanCastTo < 0 )
      {
        v13 = (unsigned int)CanCastTo;
        v14 = 897LL;
        goto LABEL_26;
      }
    }
    else
    {
      v13 = (unsigned int)CanCastTo;
      v14 = 883LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
        (const char *)v13);
      v4 = CanCastTo;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v21);
    return v4;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      880LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}

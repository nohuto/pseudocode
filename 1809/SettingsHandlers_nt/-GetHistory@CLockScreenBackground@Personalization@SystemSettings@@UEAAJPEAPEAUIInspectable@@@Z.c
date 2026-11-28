/*
 * XREFs of ?GetHistory@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180189770
 * Callers:
 *     <none>
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180011314 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18001E480 (--1-$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800200D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@WRL@Microsoft@@@Details@23@UIWeakReferenceSource@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180024994 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U-$ImplementsMarker@U-.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18002B48C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002C3E4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellItem@@XZ @ 0x18005D634 (--B-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellI.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180095A68 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x18009C7E8 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x1800ABC90 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AC228 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_InitializeLockScreenInterfaces@CLockScreenBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18018A0E0 (-_InitializeLockScreenInterfaces@CLockScreenBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z @ 0x1801DC1F0 (-GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::CLockScreenBackground::GetHistory(
        SystemSettings::Personalization::CLockScreenBackground *this,
        struct IInspectable **a2)
{
  signed int CanCastTo; // edi
  struct IInspectable *v5; // rbx
  void *v6; // rax
  __int64 v7; // rcx
  unsigned int v8; // eax
  unsigned int v9; // ecx
  unsigned int v10; // r12d
  __int64 *v11; // rsi
  __int64 v12; // rdi
  __int64 *v13; // rax
  int ItemPath; // eax
  struct IShellItem *v15; // rcx
  const struct _GUID *v16; // rcx
  const struct _GUID *v17; // rdx
  struct IShellItem **v19; // [rsp+30h] [rbp-30h] BYREF
  _RTL_CRITICAL_SECTION *v20[2]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 *v21; // [rsp+48h] [rbp-18h] BYREF
  __int64 v22; // [rsp+50h] [rbp-10h]
  __int64 v23; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  unsigned int v25; // [rsp+A0h] [rbp+40h] BYREF
  struct IInspectable *v26; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v27; // [rsp+B0h] [rbp+50h] BYREF
  struct IShellItem *v28; // [rsp+B8h] [rbp+58h] BYREF

  v20[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 312), v20);
  *a2 = 0LL;
  if ( *((_QWORD *)this + 36) )
    CanCastTo = 0;
  else
    CanCastTo = SystemSettings::Personalization::CLockScreenBackground::_InitializeLockScreenInterfaces(this);
  v5 = 0LL;
  v27 = 0LL;
  if ( CanCastTo >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v27);
    v27 = 0LL;
    v6 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = 0LL;
    if ( v6 )
      v7 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v6);
    CanCastTo = v7 == 0 ? 0x8007000E : 0;
    if ( v7 )
    {
      v5 = (struct IInspectable *)v7;
      v27 = v7;
    }
  }
  v25 = 0;
  if ( CanCastTo >= 0 )
    CanCastTo = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 37) + 24LL))(
                  *((_QWORD *)this + 37),
                  &v25);
  v8 = (*(__int64 (__fastcall **)(SystemSettings::Personalization::CLockScreenBackground *))(*(_QWORD *)this + 272LL))(this);
  v9 = v25;
  if ( v25 > v8 )
  {
    v9 = (*(__int64 (__fastcall **)(SystemSettings::Personalization::CLockScreenBackground *))(*(_QWORD *)this + 272LL))(this);
    v25 = v9;
  }
  if ( CanCastTo >= 0 && v9 )
  {
    v10 = 0;
    v19 = &v28;
    do
    {
      v28 = 0LL;
      v11 = (__int64 *)*((_QWORD *)this + 37);
      v12 = *v11;
      v13 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v19);
      ItemPath = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *, _QWORD, _QWORD))(v12 + 32))(
                   v11,
                   v10,
                   v13,
                   0LL,
                   0LL);
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      if ( ItemPath >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        v22 = -1LL;
        v23 = -1LL;
        ItemPath = GetItemPath(v15, v28, &v21);
      }
      v26 = 0LL;
      if ( ItemPath >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
        ItemPath = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v21, &v26);
        if ( ItemPath >= 0 )
          ItemPath = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                       (__int64)v5,
                       0,
                       (__int64)v26,
                       1);
      }
      if ( ItemPath < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          232LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenhistory.cpp",
          (const char *)(unsigned int)ItemPath);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)&v28);
      ++v10;
    }
    while ( v10 < v25 );
    *a2 = 0LL;
    if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v16, v16) )
    {
      *a2 = v5;
      ((void (__fastcall *)(struct IInspectable *))v5->lpVtbl->AddRef)(v5);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>>,IWeakReferenceSource,Microsoft::WRL::FtmBase>::CanCastTo(
                    (__int64)v5,
                    v17);
      if ( CanCastTo >= 0 )
        ((void (__fastcall *)(_QWORD))(*a2)->lpVtbl->AddRef)(*a2);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v27);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(v20);
  return (unsigned int)CanCastTo;
}

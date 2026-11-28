/*
 * XREFs of ?GetPossibleValues@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180173540
 * Callers:
 *     <none>
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180011314 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@WRL@Microsoft@@@Details@23@UIWeakReferenceSource@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180024994 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U-$ImplementsMarker@U-.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180095AC8 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x18009C7E8 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x1800ABC90 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AC228 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z @ 0x18019E194 (-GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18019E69C (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?GetBackgroundColorChoices@AccentColors@@SAJPEAHQEAK@Z @ 0x18025D6E0 (-GetBackgroundColorChoices@AccentColors@@SAJPEAHQEAK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::Background_SuggestedColors::GetPossibleValues(
        SystemSettings::Personalization::Background_SuggestedColors *this,
        struct IInspectable **a2)
{
  struct IInspectable *v4; // rbx
  void *v5; // rax
  __int64 v6; // rsi
  signed int CanCastTo; // edi
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int BackgroundColorChoices; // eax
  int v12; // r14d
  int v13; // esi
  unsigned int *v14; // r15
  int v15; // eax
  int v16; // eax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rdx
  unsigned int *v20; // r14
  int BackgroundColor; // eax
  int v22; // edx
  unsigned int *v23; // rax
  int v24; // eax
  __int64 v25; // rdx
  const struct _GUID *v26; // rcx
  const struct _GUID *v27; // rdx
  struct IInspectable *v29; // [rsp+28h] [rbp-69h] BYREF
  __int64 v30; // [rsp+30h] [rbp-61h] BYREF
  LPVOID ppv[2]; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v32[24]; // [rsp+48h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  ppv[1] = (LPVOID)-2LL;
  v30 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v30);
  v4 = 0LL;
  v30 = 0LL;
  v5 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = 0LL;
  if ( v5 )
    v6 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v5);
  CanCastTo = v6 == 0 ? 0x8007000E : 0;
  v8 = v6;
  if ( v6 )
  {
    v4 = (struct IInspectable *)v6;
    v30 = v6;
    v8 = 0LL;
  }
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  if ( !v6 )
  {
    v9 = (unsigned int)CanCastTo;
    v10 = 1238LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)v9);
    goto LABEL_44;
  }
  LODWORD(v29) = 24;
  BackgroundColorChoices = AccentColors::GetBackgroundColorChoices((int *)&v29, v32);
  CanCastTo = BackgroundColorChoices;
  if ( BackgroundColorChoices < 0 )
  {
    v9 = (unsigned int)BackgroundColorChoices;
    v10 = 1242LL;
    goto LABEL_11;
  }
  v12 = 0;
  v13 = (int)v29;
  if ( (int)v29 <= 0 )
  {
LABEL_17:
    ppv[0] = 0LL;
    v16 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(ppv);
    CanCastTo = v16;
    if ( v16 < 0 )
    {
      v17 = (unsigned int)v16;
      v18 = 1256LL;
LABEL_41:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)v17);
      goto LABEL_43;
    }
    v20 = (unsigned int *)((char *)this + 240);
    BackgroundColor = SystemSettings::Personalization::DesktopWallpaperHelper::GetBackgroundColor(
                        (SystemSettings::Personalization::DesktopWallpaperHelper *)ppv,
                        (unsigned int *)this + 60);
    CanCastTo = BackgroundColor;
    if ( BackgroundColor < 0 )
    {
      v17 = (unsigned int)BackgroundColor;
      v18 = 1257LL;
      goto LABEL_41;
    }
    v22 = 0;
    if ( v13 > 0 )
    {
      v23 = v32;
      while ( *v20 != *v23 )
      {
        ++v22;
        ++v23;
        if ( v22 >= v13 )
          goto LABEL_28;
      }
      goto LABEL_34;
    }
LABEL_28:
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    v24 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*v20, &v29);
    CanCastTo = v24;
    if ( v24 >= 0 )
    {
      v24 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
              (__int64)v4,
              0,
              (__int64)v29,
              1);
      CanCastTo = v24;
      if ( v24 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
LABEL_34:
        *a2 = 0LL;
        if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
          || InlineIsEqualGUID(v26, v26) )
        {
          *a2 = v4;
          ((void (__fastcall *)(struct IInspectable *))v4->lpVtbl->AddRef)(v4);
          CanCastTo = 0;
        }
        else
        {
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>>,IWeakReferenceSource,Microsoft::WRL::FtmBase>::CanCastTo(
                        (__int64)v4,
                        v27);
          if ( CanCastTo >= 0 )
            ((void (__fastcall *)(_QWORD))(*a2)->lpVtbl->AddRef)(*a2);
        }
        if ( CanCastTo >= 0 )
        {
          CanCastTo = 0;
          goto LABEL_43;
        }
        v17 = (unsigned int)CanCastTo;
        v18 = 1278LL;
        goto LABEL_41;
      }
      v25 = 1275LL;
    }
    else
    {
      v25 = 1274LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
LABEL_43:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    goto LABEL_44;
  }
  v14 = v32;
  while ( 1 )
  {
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    v15 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*v14, &v29);
    CanCastTo = v15;
    if ( v15 < 0 )
      break;
    v15 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
            (__int64)v4,
            0,
            (__int64)v29,
            1);
    CanCastTo = v15;
    if ( v15 < 0 )
    {
      v19 = 1250LL;
      goto LABEL_21;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    ++v12;
    ++v14;
    if ( v12 >= v13 )
      goto LABEL_17;
  }
  v19 = 1249LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v19,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
LABEL_44:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v30);
  return (unsigned int)CanCastTo;
}

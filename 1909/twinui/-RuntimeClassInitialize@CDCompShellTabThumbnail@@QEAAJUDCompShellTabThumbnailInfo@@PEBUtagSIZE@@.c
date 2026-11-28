/*
 * XREFs of ?RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801EC344
 * Callers:
 *     ??$MakeAndInitialize@VCDCompShellTabThumbnail@@V1@AEAUDCompShellTabThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompShellTabThumbnail@@AEAUDCompShellTabThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801E8EDC (--$MakeAndInitialize@VCDCompShellTabThumbnail@@V1@AEAUDCompShellTabThumbnailInfo@@AEAPEBUtagSIZE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x18004C16C (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ??$?4UIServiceProvider@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x180097E90 (--$-4UIServiceProvider@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180099D50 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x180171CE4 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     wil::run_when_complete_nothrow_IUnknown_Windows::Internal::ComposableShell::Tabs::TabThumbnail____lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__Windows::Internal::ComposableShell::Tabs::ITabThumbnail___ @ 0x1801E95F0 (wil--run_when_complete_nothrow_IUnknown_Windows--Internal--ComposableShell--Tabs--TabThumbnail__.c)
 *     ?CreatePlaceholderVisual@CDCompShellTabThumbnail@@AEAAJUColor@UI@Windows@@AEBUtagSIZE@@@Z @ 0x1801EAA30 (-CreatePlaceholderVisual@CDCompShellTabThumbnail@@AEAAJUColor@UI@Windows@@AEBUtagSIZE@@@Z.c)
 *     ?GetSize@CDCompShellTabThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z @ 0x1801EB02C (-GetSize@CDCompShellTabThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDCompShellTabThumbnail::RuntimeClassInitialize(
        __int64 a1,
        __int64 a2,
        struct tagSIZE *a3,
        const struct tagRECT *a4,
        struct IDCompThumbnailParent *a5,
        struct ISwitchThumbnailDeviceManager *a6,
        struct ISwitchThumbnailFactory *a7)
{
  struct ISwitchThumbnailDeviceManager *v10; // r12
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 *v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 *v17; // r14
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64); // rbx
  int v19; // eax
  int Size; // ebx
  __int64 v21; // rcx
  __int64 v23; // rdx
  __m128 v24; // xmm6
  __m128 v25; // xmm7
  __int64 v26; // rbx
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  struct tagSIZE v30; // [rsp+48h] [rbp-41h] BYREF
  __int64 v31[3]; // [rsp+50h] [rbp-39h] BYREF
  __int64 v32; // [rsp+68h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+47h]
  __int64 v34; // [rsp+D8h] [rbp+4Fh] BYREF
  __int64 v35; // [rsp+E0h] [rbp+57h]
  struct tagSIZE *v36; // [rsp+E8h] [rbp+5Fh]

  v36 = a3;
  v35 = a2;
  v31[1] = -2LL;
  v10 = a6;
  v11 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a6 + 96LL))(a6);
  Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=((__int64 *)(a1 + 616), v11);
  v12 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)v10 + 88LL))(v10);
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)(a1 + 624), v12);
  v13 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)v10 + 80LL))(v10);
  Microsoft::WRL::ComPtr<IUnknown>::operator=<IServiceProvider>((__int64 *)(a1 + 472), v13);
  *(_DWORD *)(a1 + 640) = *(_DWORD *)a2;
  v14 = (__int64 *)(a2 + 8);
  v15 = 0LL;
  if ( v31 != (__int64 *)(a2 + 8) )
  {
    v15 = *v14;
    *v14 = 0LL;
  }
  v16 = *(_QWORD *)(a1 + 600);
  *(_QWORD *)(a1 + 600) = v15;
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  v17 = (__int64 *)(a2 + 16);
  v18 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*v17;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 608));
  v19 = (**v18)(v18, &GUID_f4802347_0e7c_4380_ae07_b47ff6237e09, a1 + 608);
  Size = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x900,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
    v21 = *v14;
    if ( !*v14 )
      return (unsigned int)Size;
    *v14 = 0LL;
LABEL_8:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    return (unsigned int)Size;
  }
  Size = CDCompShellTabThumbnail::GetSize((CDCompShellTabThumbnail *)a1, v36, a4, &v30);
  if ( Size < 0 )
  {
    v23 = 2307LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)Size);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
    v21 = *v14;
    if ( !*v14 )
      return (unsigned int)Size;
    *v14 = 0LL;
    goto LABEL_8;
  }
  Size = (*(__int64 (__fastcall **)(_QWORD, struct ISwitchThumbnailDeviceManager **))(**(_QWORD **)(a1 + 600) + 320LL))(
           *(_QWORD *)(a1 + 600),
           &a6);
  if ( Size < 0 )
  {
    v23 = 2311LL;
    goto LABEL_12;
  }
  Size = CDCompShellTabThumbnail::CreatePlaceholderVisual((__int64 *)a1, (unsigned int)a6);
  if ( Size < 0 )
  {
    v23 = 2312LL;
    goto LABEL_12;
  }
  v24 = (__m128)COERCE_UNSIGNED_INT((float)v30.cx);
  v25 = (__m128)COERCE_UNSIGNED_INT((float)v30.cy);
  v34 = 0LL;
  v26 = *(_QWORD *)(a1 + 608);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  v27 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, unsigned __int64, __int64 *))(*(_QWORD *)v26 + 24LL))(
          v26,
          *(_QWORD *)(a1 + 600),
          *(_QWORD *)(a1 + 616),
          *(_QWORD *)(a1 + 624),
          *(_DWORD *)(a1 + 640),
          _mm_unpacklo_ps(v24, v25).m128_u64[0],
          &v34);
  Size = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x90C,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v27);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    goto LABEL_13;
  }
  v31[0] = a1;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v31);
  v31[2] = a1;
  v32 = a1;
  v31[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v31);
  Size = wil::run_when_complete_nothrow_IUnknown_Windows::Internal::ComposableShell::Tabs::TabThumbnail____lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__Windows::Internal::ComposableShell::Tabs::ITabThumbnail___(v34);
  if ( Size < 0 )
  {
    v28 = 2325LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)Size);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    goto LABEL_21;
  }
  Size = CDCompAbstractThumbnail::RuntimeClassInitialize((CDCompAbstractThumbnail *)a1, &v30, a5, v10, a7);
  if ( Size < 0 )
  {
    v28 = 2327LL;
    goto LABEL_24;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
  v29 = *v14;
  if ( *v14 )
  {
    *v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  }
  return 0LL;
}

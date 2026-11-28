/*
 * XREFs of ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x18004ED00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CDCompAbstractThumbnail@@IEAA@XZ @ 0x18004B620 (--0CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18004C110 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x18004DA40 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800967C8 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180177B3C (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbs.c)
 */

__int64 __fastcall CSwitchThumbnailFactory::CreateEmptyThumbnail(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnail *a2,
        struct tagSIZE a3,
        const struct _GUID *a4,
        void **a5)
{
  LONG cx; // edi
  struct IDCompThumbnailParent *v7; // r14
  int v8; // eax
  int v9; // esi
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  struct ISwitchThumbnailDeviceManager *v12; // rsi
  CDCompAbstractThumbnail *v13; // rax
  __int64 v14; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // r12
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 (__fastcall *v22)(__int64, int *, unsigned int, __int64); // rax
  int v23; // eax
  void (__fastcall *v24)(__int64); // rax
  __int64 (__fastcall ***v25)(_QWORD, _QWORD, _QWORD); // rcx
  struct IDCompThumbnailParent *v26; // rcx
  struct IDCompThumbnailParent *v28; // [rsp+38h] [rbp-51h] BYREF
  __int64 (__fastcall ***v29)(_QWORD, const struct _GUID *, void **); // [rsp+40h] [rbp-49h]
  CDCompAbstractThumbnail *v30; // [rsp+48h] [rbp-41h] BYREF
  struct tagSIZE v31; // [rsp+50h] [rbp-39h] BYREF
  __int64 v32; // [rsp+58h] [rbp-31h] BYREF
  struct ISwitchThumbnailDeviceManager *v33; // [rsp+60h] [rbp-29h]
  __int64 v34; // [rsp+68h] [rbp-21h] BYREF
  const struct _GUID *v35; // [rsp+70h] [rbp-19h]
  __int64 v36; // [rsp+78h] [rbp-11h] BYREF
  LONG v37; // [rsp+80h] [rbp-9h]
  LONG cy; // [rsp+84h] [rbp-5h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+57h]

  cx = a3.cx;
  v35 = a4;
  *a5 = 0LL;
  v31 = a3;
  v28 = 0LL;
  if ( a2 )
  {
    v8 = (**(__int64 (__fastcall ***)(struct IDCompThumbnail *, GUID *, struct IDCompThumbnailParent **))a2)(
           a2,
           &GUID_38a79386_a248_440a_a519_4ce1ec3f327c,
           &v28);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = (unsigned int)v8;
      v11 = 146LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)v10);
      goto LABEL_35;
    }
    v7 = v28;
  }
  else
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 2);
    v7 = (struct IDCompThumbnailParent *)*((_QWORD *)this + 2);
    v28 = v7;
  }
  v12 = (struct ISwitchThumbnailDeviceManager *)*((_QWORD *)this + 4);
  v33 = v12;
  *a5 = 0LL;
  v29 = 0LL;
  v13 = (CDCompAbstractThumbnail *)operator new(0x250uLL, (const struct std::nothrow_t *)&std::nothrow);
  v30 = v13;
  v14 = (__int64)v13;
  if ( v13 )
  {
    CDCompAbstractThumbnail::CDCompAbstractThumbnail(v13);
    v15 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v14 = &CSolidColorThumbnail::`vftable';
    *(_QWORD *)(v14 + 24) = &CEmptyThumbnail::`vftable'{for `IDCompThumbnail'};
    *(_QWORD *)(v14 + 32) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    *(_DWORD *)(v14 + 588) = 1;
    if ( v15 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v15 + 8LL))(v15);
    v34 = v14;
    *(_QWORD *)v14 = &CEmptyThumbnail::`vftable';
    v30 = 0LL;
    *(_QWORD *)(v14 + 24) = &CEmptyThumbnail::`vftable'{for `IDCompThumbnail'};
    *(_QWORD *)(v14 + 32) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    v16 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)v12 + 80LL))(v12);
    v17 = v16;
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
    v32 = *(_QWORD *)(v14 + 472);
    *(_QWORD *)(v14 + 472) = v17;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v32);
    v18 = *(_QWORD *)(v14 + 144);
    v19 = *(_QWORD *)(v14 + 472);
    if ( v18 )
    {
      *(_QWORD *)(v14 + 144) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 48LL))(v19, v14 + 144);
    if ( v9 < 0 )
      goto LABEL_27;
    v9 = CDCompAbstractThumbnail::RuntimeClassInitialize((CDCompAbstractThumbnail *)v14, &v31, v7, v33, this);
    if ( v9 < 0 )
      goto LABEL_27;
    cy = v31.cy;
    v20 = v14 + 24;
    v21 = *(_QWORD *)(v14 + 24);
    v36 = 0LL;
    v37 = cx;
    v22 = *(__int64 (__fastcall **)(__int64, int *, unsigned int, __int64))(v21 + 24);
    v23 = v22 == CDCompAbstractThumbnail::SetRect
        ? CDCompAbstractThumbnail::SetRect(v20, (int *)&v36, 0, 0LL)
        : v22(v20, (int *)&v36, 0, 0LL);
    v9 = v23;
    if ( v23 < 0 )
    {
LABEL_27:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v30);
    }
    else
    {
      if ( v14 )
      {
        v24 = *(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL);
        if ( (char *)v24 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::InternalAddRef(v14);
        else
          v24(v14);
      }
      v29 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))v14;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      v9 = 0;
    }
    if ( v9 >= 0 )
      v9 = (**v29)(v29, v35, a5);
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v30);
    v9 = -2147024882;
  }
  v25 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v29;
  if ( v29 )
  {
    v29 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v25)[2])(v25);
  }
  if ( v9 < 0 )
  {
    v10 = (unsigned int)v9;
    v11 = 153LL;
    goto LABEL_34;
  }
LABEL_35:
  v26 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(struct IDCompThumbnailParent *))(*(_QWORD *)v26 + 16LL))(v26);
  }
  return (unsigned int)v9;
}

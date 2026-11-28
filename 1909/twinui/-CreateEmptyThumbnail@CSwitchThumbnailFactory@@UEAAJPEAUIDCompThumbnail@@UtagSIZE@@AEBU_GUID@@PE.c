/*
 * XREFs of ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800991F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800994C0 (--0CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180099D50 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800C4364 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSwitchThumbnailFactory::CreateEmptyThumbnail(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnail *a2,
        struct tagSIZE a3,
        const struct _GUID *a4,
        void **a5)
{
  LONG cx; // edi
  int v7; // eax
  int v8; // esi
  struct IDCompThumbnailParent *v9; // r13
  struct ISwitchThumbnailDeviceManager *v10; // rsi
  CDCompAbstractThumbnail *v11; // rax
  CDCompAbstractThumbnail *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // rcx
  CDCompAbstractThumbnail *v18; // rcx
  struct IDCompThumbnailParent *v19; // rcx
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  struct IDCompThumbnailParent *v23; // [rsp+30h] [rbp-51h] BYREF
  CDCompAbstractThumbnail *v24; // [rsp+38h] [rbp-49h]
  CDCompAbstractThumbnail *v25; // [rsp+40h] [rbp-41h] BYREF
  struct tagSIZE v26; // [rsp+48h] [rbp-39h] BYREF
  struct ISwitchThumbnailDeviceManager *v27; // [rsp+50h] [rbp-31h]
  CDCompAbstractThumbnail *v28; // [rsp+58h] [rbp-29h] BYREF
  const struct _GUID *v29; // [rsp+60h] [rbp-21h]
  __int64 v30; // [rsp+68h] [rbp-19h]
  __int64 v31; // [rsp+70h] [rbp-11h] BYREF
  LONG v32; // [rsp+78h] [rbp-9h]
  LONG cy; // [rsp+7Ch] [rbp-5h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  v30 = -2LL;
  v29 = a4;
  cx = a3.cx;
  v26 = a3;
  *a5 = 0LL;
  v23 = 0LL;
  if ( a2 )
  {
    v7 = (**(__int64 (__fastcall ***)(struct IDCompThumbnail *, GUID *, struct IDCompThumbnailParent **))a2)(
           a2,
           &GUID_38a79386_a248_440a_a519_4ce1ec3f327c,
           &v23);
    v8 = v7;
    if ( v7 < 0 )
    {
      v21 = (unsigned int)v7;
      v22 = 184LL;
LABEL_36:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)v21);
      goto LABEL_26;
    }
    v9 = v23;
  }
  else
  {
    v9 = (struct IDCompThumbnailParent *)*((_QWORD *)this + 2);
    if ( v9 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, struct tagSIZE, _QWORD))(*(_QWORD *)v9 + 8LL))(
        *((_QWORD *)this + 2),
        0LL,
        a3,
        0LL);
      v9 = (struct IDCompThumbnailParent *)*((_QWORD *)this + 2);
    }
    v23 = v9;
  }
  v10 = (struct ISwitchThumbnailDeviceManager *)*((_QWORD *)this + 4);
  v27 = v10;
  *a5 = 0LL;
  v24 = 0LL;
  v11 = (CDCompAbstractThumbnail *)operator new(0x250uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  v25 = v11;
  if ( v11 )
  {
    CDCompAbstractThumbnail::CDCompAbstractThumbnail(v11);
    *(_DWORD *)(v13 + 588) = 1;
    *(_QWORD *)v13 = &CSolidColorThumbnail::`vftable';
    *(_QWORD *)(v13 + 24) = &CEmptyThumbnail::`vftable'{for `IDCompThumbnail'};
    *(_QWORD *)(v13 + 32) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v12 = &CSolidColorThumbnail::`vftable';
    *((_QWORD *)v12 + 3) = &CEmptyThumbnail::`vftable'{for `IDCompThumbnail'};
    *((_QWORD *)v12 + 4) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    v28 = v12;
    v25 = 0LL;
    v14 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)v10 + 80LL))(v10);
    v15 = v14;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    v16 = *((_QWORD *)v12 + 59);
    *((_QWORD *)v12 + 59) = v15;
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      v15 = *((_QWORD *)v12 + 59);
    }
    v17 = *((_QWORD *)v12 + 18);
    if ( v17 )
    {
      *((_QWORD *)v12 + 18) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v15 + 48LL))(v15, (_QWORD *)v12 + 18);
    if ( v8 < 0
      || (v8 = CDCompAbstractThumbnail::RuntimeClassInitialize(v12, &v26, v9, v27, this), v8 < 0)
      || (v31 = 0LL,
          v32 = cx,
          cy = v26.cy,
          v8 = (*(__int64 (__fastcall **)(_QWORD *, __int64 *, _QWORD, _QWORD))(*((_QWORD *)v12 + 3) + 24LL))(
                 (_QWORD *)v12 + 3,
                 &v31,
                 0LL,
                 0LL),
          v8 < 0) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v25);
    }
    else
    {
      if ( v12 )
        (*(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v12 + 8LL))(v12);
      v24 = v12;
      if ( v12 )
        (*(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v12 + 16LL))(v12);
      v8 = 0;
    }
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(CDCompAbstractThumbnail *, const struct _GUID *, void **))v24)(v24, v29, a5);
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v25);
    v8 = -2147024882;
  }
  v18 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  if ( v8 < 0 )
  {
    v21 = (unsigned int)v8;
    v22 = 191LL;
    goto LABEL_36;
  }
LABEL_26:
  v19 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(struct IDCompThumbnailParent *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)v8;
}

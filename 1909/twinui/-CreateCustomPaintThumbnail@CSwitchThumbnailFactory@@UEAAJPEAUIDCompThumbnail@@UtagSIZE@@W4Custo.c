/*
 * XREFs of ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x180098AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800994C0 (--0CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180099D50 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800C4364 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSwitchThumbnailFactory::CreateCustomPaintThumbnail(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, struct IDCompThumbnailParent **),
        struct tagSIZE a3,
        char a4,
        __int64 a5,
        struct IDCompThumbnailParent *a6)
{
  struct IDCompThumbnailParent *v9; // r12
  int v10; // eax
  int v11; // esi
  struct IDCompThumbnailParent *v12; // r15
  struct ISwitchThumbnailDeviceManager *v13; // rsi
  CDCompAbstractThumbnail *v14; // rax
  CDCompAbstractThumbnail *v15; // rbx
  __int64 v16; // rcx
  int v17; // r14d
  __int64 v18; // rsi
  __int64 v19; // rcx
  int v20; // esi
  _QWORD *v21; // r14
  __int64 v22; // rcx
  struct IDCompThumbnailParent *v23; // rcx
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  CDCompAbstractThumbnail *v27; // [rsp+40h] [rbp-30h] BYREF
  __int64 v28; // [rsp+48h] [rbp-28h]
  struct ISwitchThumbnailDeviceManager *v29; // [rsp+50h] [rbp-20h]
  __int64 v30[3]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  CDCompAbstractThumbnail *v32; // [rsp+B8h] [rbp+48h]
  struct tagSIZE v33; // [rsp+C0h] [rbp+50h] BYREF

  v33 = a3;
  v30[1] = -2LL;
  v9 = a6;
  *(_QWORD *)a6 = 0LL;
  a6 = 0LL;
  if ( a2 )
  {
    v10 = (**a2)(a2, &GUID_38a79386_a248_440a_a519_4ce1ec3f327c, &a6);
    v11 = v10;
    if ( v10 < 0 )
    {
      v25 = (unsigned int)v10;
      v26 = 103LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)v25);
      goto LABEL_26;
    }
    v12 = a6;
  }
  else
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 16));
    v12 = *(struct IDCompThumbnailParent **)(a1 + 16);
    a6 = v12;
  }
  v13 = *(struct ISwitchThumbnailDeviceManager **)(a1 + 32);
  v29 = v13;
  *(_QWORD *)v9 = 0LL;
  v32 = 0LL;
  v14 = (CDCompAbstractThumbnail *)operator new(0x260uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v14;
  v27 = v14;
  if ( v14 )
  {
    CDCompAbstractThumbnail::CDCompAbstractThumbnail(v14);
    *(_DWORD *)(v16 + 588) = 1;
    *(_QWORD *)v16 = &CSolidColorThumbnail::`vftable';
    *(_QWORD *)(v16 + 24) = &CEmptyThumbnail::`vftable'{for `IDCompThumbnail'};
    *(_QWORD *)(v16 + 32) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v15 = &CDCompCustomPaintThumbnail::`vftable';
    *((_QWORD *)v15 + 3) = &CDCompCustomPaintThumbnail::`vftable'{for `IDCompThumbnail'};
    *((_QWORD *)v15 + 4) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    *((_QWORD *)v15 + 74) = 0LL;
    v30[0] = (__int64)v15;
    v27 = 0LL;
    *((struct tagSIZE *)v15 + 75) = a3;
    *((_BYTE *)v15 + 440) = (a4 & 2) == 0;
    v17 = a4 & 1;
    v18 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)v13 + 80LL))(v13);
    v28 = v18;
    v19 = *((_QWORD *)v15 + 18);
    if ( v19 )
    {
      *((_QWORD *)v15 + 18) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 48LL))(v18, (__int64)v15 + 144);
    if ( v11 >= 0 )
    {
      v20 = 2 * (v17 ^ 1) + 1;
      v21 = (_QWORD *)((char *)v15 + 592);
      v22 = *((_QWORD *)v15 + 74);
      if ( v22 )
      {
        *v21 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, __int64))(*(_QWORD *)v28 + 64LL))(
              v28,
              (unsigned int)a3.cx,
              (unsigned int)v33.cy,
              87LL,
              v20,
              (__int64)v15 + 592);
      if ( v11 >= 0 )
        v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v15 + 18) + 120LL))(*((_QWORD *)v15 + 18), *v21);
    }
    if ( v11 < 0
      || (v11 = CDCompAbstractThumbnail::RuntimeClassInitialize(
                  v15,
                  &v33,
                  v12,
                  v29,
                  (struct ISwitchThumbnailFactory *)a1),
          v11 < 0) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v30);
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v27);
    }
    else
    {
      if ( v15 )
        (*(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v15 + 8LL))(v15);
      v32 = v15;
      if ( v15 )
        (*(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v15 + 16LL))(v15);
      v11 = 0;
    }
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(CDCompAbstractThumbnail *, __int64, struct IDCompThumbnailParent *))v32)(
              v32,
              a5,
              v9);
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v27);
    v11 = -2147024882;
  }
  if ( v32 )
    (*(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v32 + 16LL))(v32);
  if ( v11 < 0 )
  {
    v25 = (unsigned int)v11;
    v26 = 111LL;
    goto LABEL_34;
  }
LABEL_26:
  v23 = a6;
  if ( a6 )
  {
    a6 = 0LL;
    (*(void (__fastcall **)(struct IDCompThumbnailParent *))(*(_QWORD *)v23 + 16LL))(v23);
  }
  return (unsigned int)v11;
}

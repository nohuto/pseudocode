/*
 * XREFs of ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x18004F100
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CDCompAbstractThumbnail@@IEAA@XZ @ 0x18004B620 (--0CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x18004DA40 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004E7B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004E880 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbs.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180094CF0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCo_ea_180094CF0.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800967C8 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 */

__int64 __fastcall CSwitchThumbnailFactory::CreateCustomPaintThumbnail(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, CDCompAbstractThumbnail **),
        struct tagSIZE a3,
        char a4,
        __int64 a5,
        _QWORD *a6)
{
  _QWORD *v8; // r14
  int v10; // eax
  int v11; // esi
  struct ISwitchThumbnailDeviceManager *v12; // r12
  CDCompAbstractThumbnail *v13; // rax
  CDCompAbstractThumbnail *v14; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rbp
  int v19; // esi
  volatile int *v20; // rdx
  void (__fastcall *v21)(CDCompAbstractThumbnail *); // rax
  unsigned int (__fastcall *v22)(CDCompAbstractThumbnail *, volatile int *); // rax
  __int64 (__fastcall *v23)(__int64, __int64, _QWORD *); // rax
  int Interface; // eax
  void (*v25)(void); // rax
  CDCompAbstractThumbnail *v26; // rcx
  void (*v27)(void); // rax
  unsigned __int64 v29; // r9
  __int64 v30; // rdx
  CDCompAbstractThumbnail *v31; // [rsp+40h] [rbp-58h] BYREF
  CDCompAbstractThumbnail *v32; // [rsp+48h] [rbp-50h] BYREF
  struct IDCompThumbnailParent *v33; // [rsp+50h] [rbp-48h]
  CDCompAbstractThumbnail *v34; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  CDCompAbstractThumbnail *v36; // [rsp+A8h] [rbp+10h]
  struct tagSIZE v37; // [rsp+B0h] [rbp+18h] BYREF

  v37 = a3;
  v8 = a6;
  v31 = 0LL;
  *a6 = 0LL;
  if ( a2 )
  {
    v10 = (**a2)(a2, &GUID_38a79386_a248_440a_a519_4ce1ec3f327c, &v31);
    v11 = v10;
    if ( v10 < 0 )
    {
      v29 = (unsigned int)v10;
      v30 = 65LL;
LABEL_45:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v30,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)v29);
      goto LABEL_31;
    }
    v33 = v31;
  }
  else
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 16));
    v33 = *(struct IDCompThumbnailParent **)(a1 + 16);
    v31 = v33;
  }
  v12 = *(struct ISwitchThumbnailDeviceManager **)(a1 + 32);
  *v8 = 0LL;
  v36 = 0LL;
  v13 = (CDCompAbstractThumbnail *)operator new(0x260uLL, (const struct std::nothrow_t *)&std::nothrow);
  v32 = v13;
  v14 = v13;
  if ( v13 )
  {
    CDCompAbstractThumbnail::CDCompAbstractThumbnail(v13);
    v15 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v14 + 147) = 1;
    *(_QWORD *)v14 = &CSolidColorThumbnail::`vftable';
    *((_QWORD *)v14 + 3) = &CEmptyThumbnail::`vftable'{for `IDCompThumbnail'};
    *((_QWORD *)v14 + 4) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    if ( v15 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v15 + 8LL))(v15);
    v34 = v14;
    *(_QWORD *)v14 = &CDCompCustomPaintThumbnail::`vftable';
    *((_QWORD *)v14 + 3) = &CDCompCustomPaintThumbnail::`vftable'{for `IDCompThumbnail'};
    *((_QWORD *)v14 + 4) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    *((_QWORD *)v14 + 74) = 0LL;
    *((struct tagSIZE *)v14 + 75) = a3;
    v32 = 0LL;
    *((_BYTE *)v14 + 440) = (a4 & 2) == 0;
    LOBYTE(a6) = (a4 & 1) != 0;
    v16 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)v12 + 80LL))(v12);
    v17 = *((_QWORD *)v14 + 18);
    v18 = v16;
    if ( v17 )
    {
      *((_QWORD *)v14 + 18) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 48LL))(v18, (__int64)v14 + 144);
    if ( v11 >= 0 )
    {
      v19 = 3;
      if ( (_BYTE)a6 )
        v19 = 1;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v14 + 74);
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, __int64))(*(_QWORD *)v18 + 64LL))(
              v18,
              (unsigned int)a3.cx,
              (unsigned int)v37.cy,
              87LL,
              v19,
              (__int64)v14 + 592);
      if ( v11 >= 0 )
        v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v14 + 18) + 120LL))(
                *((_QWORD *)v14 + 18),
                *((_QWORD *)v14 + 74));
    }
    if ( v11 < 0
      || (v11 = CDCompAbstractThumbnail::RuntimeClassInitialize(
                  v14,
                  &v37,
                  v33,
                  v12,
                  (struct ISwitchThumbnailFactory *)a1),
          v11 < 0) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v32);
    }
    else
    {
      if ( v14 )
      {
        v21 = *(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v14 + 8LL);
        if ( (char *)v21 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef(v14);
        else
          v21(v14);
      }
      v36 = v14;
      if ( v14 )
      {
        v22 = *(unsigned int (__fastcall **)(CDCompAbstractThumbnail *, volatile int *))(*(_QWORD *)v14 + 16LL);
        if ( v22 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(
            v14,
            v20);
        else
          ((void (__fastcall *)(CDCompAbstractThumbnail *))v22)(v14);
      }
      v11 = 0;
    }
    if ( v11 >= 0 )
    {
      v23 = **(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v36;
      if ( v23 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::QueryInterface(
                      (__int64)v36,
                      a5,
                      v8);
      else
        Interface = v23((__int64)v36, a5, v8);
      v11 = Interface;
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v32);
    v11 = -2147024882;
  }
  if ( v36 )
  {
    v25 = *(void (**)(void))(*(_QWORD *)v36 + 16LL);
    if ( (char *)v25 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(
        v36,
        v20);
    else
      v25();
  }
  if ( v11 < 0 )
  {
    v29 = (unsigned int)v11;
    v30 = 73LL;
    goto LABEL_45;
  }
LABEL_31:
  v26 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    v27 = *(void (**)(void))(*(_QWORD *)v26 + 16LL);
    if ( (char *)v27 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(
        v26,
        v20);
    else
      v27();
  }
  return (unsigned int)v11;
}

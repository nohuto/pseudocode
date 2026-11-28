/*
 * XREFs of ?CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x18004F460
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CDCompAbstractThumbnail@@IEAA@XZ @ 0x18004B620 (--0CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x18004DA40 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004E7B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004E880 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbs.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180094CF0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCo_ea_180094CF0.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800967C8 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 */

__int64 __fastcall CSwitchThumbnailFactory::CreateThumbnail(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnail *a2,
        HWND a3,
        int a4,
        const struct tagSIZE *a5,
        struct tagRECT *a6,
        const struct _GUID *a7,
        void **a8)
{
  int v9; // eax
  int v10; // edi
  CDCompAbstractThumbnail *v11; // rax
  int v12; // ecx
  int v13; // rax^4
  _QWORD *v14; // r15
  struct tagSIZE *v15; // rsi
  struct ISwitchThumbnailDeviceManager *v16; // r13
  CDCompAbstractThumbnail *v17; // rax
  CDCompAbstractThumbnail *v18; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  _QWORD *v22; // rdi
  _QWORD *v23; // rcx
  _QWORD *v24; // rdi
  _QWORD *v25; // rcx
  _QWORD *v26; // rsi
  int v27; // ecx
  __int64 v28; // rcx
  volatile int *v29; // rdx
  void (__fastcall *v30)(CDCompAbstractThumbnail *); // rax
  unsigned int (__fastcall *v31)(CDCompAbstractThumbnail *, volatile int *); // rax
  __int64 (__fastcall *v32)(__int64, __int64, void **); // rax
  int Interface; // eax
  CDCompAbstractThumbnail *v34; // rcx
  void (*v35)(void); // rax
  CDCompAbstractThumbnail *v36; // rcx
  void (*v37)(void); // rax
  struct tagRECT v39; // xmm0
  struct tagSIZE v40; // [rsp+48h] [rbp-99h] BYREF
  CDCompAbstractThumbnail *v41; // [rsp+50h] [rbp-91h] BYREF
  CDCompAbstractThumbnail *v42; // [rsp+58h] [rbp-89h] BYREF
  CDCompAbstractThumbnail *v43; // [rsp+60h] [rbp-81h]
  CDCompAbstractThumbnail *v44; // [rsp+68h] [rbp-79h] BYREF
  int v45; // [rsp+70h] [rbp-71h]
  __int128 v46; // [rsp+78h] [rbp-69h]
  struct tagRECT *v47; // [rsp+88h] [rbp-59h]
  struct IDCompThumbnailParent *v48; // [rsp+90h] [rbp-51h]
  const struct _GUID *v49; // [rsp+98h] [rbp-49h]
  CDCompAbstractThumbnail *v50; // [rsp+A0h] [rbp-41h] BYREF
  int v51; // [rsp+A8h] [rbp-39h] BYREF
  __int128 v52; // [rsp+ACh] [rbp-35h]
  struct tagRECT v53; // [rsp+BCh] [rbp-25h]
  int v54; // [rsp+CDh] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+3Fh]

  v47 = a6;
  *a8 = 0LL;
  v45 = a4;
  *(_QWORD *)&v46 = a3;
  v49 = a7;
  v44 = 0LL;
  if ( a2 )
  {
    v9 = (**(__int64 (__fastcall ***)(struct IDCompThumbnail *, GUID *, CDCompAbstractThumbnail **))a2)(
           a2,
           &GUID_38a79386_a248_440a_a519_4ce1ec3f327c,
           &v44);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        37LL,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_49;
    }
    v11 = v44;
  }
  else
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 2);
    v11 = (CDCompAbstractThumbnail *)*((_QWORD *)this + 2);
    v44 = v11;
  }
  v48 = v11;
  v12 = 0;
  v42 = 0LL;
  if ( a5 )
  {
    v41 = (CDCompAbstractThumbnail *)*a5;
    v13 = HIDWORD(v41);
    v42 = v41;
    v12 = (int)v41;
  }
  else
  {
    v13 = HIDWORD(v42);
  }
  v14 = (_QWORD *)*((_QWORD *)this + 5);
  if ( v12 <= 0 || v13 <= 0 )
    v15 = 0LL;
  else
    v15 = (struct tagSIZE *)&v42;
  v16 = (struct ISwitchThumbnailDeviceManager *)*((_QWORD *)this + 4);
  *a8 = 0LL;
  v43 = 0LL;
  v17 = (CDCompAbstractThumbnail *)operator new(0x278uLL, (const struct std::nothrow_t *)&std::nothrow);
  v41 = v17;
  v18 = v17;
  if ( v17 )
  {
    CDCompAbstractThumbnail::CDCompAbstractThumbnail(v17);
    v19 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v18 = &CSolidColorThumbnail::`vftable';
    *((_QWORD *)v18 + 3) = &CEmptyThumbnail::`vftable'{for `IDCompThumbnail'};
    *((_QWORD *)v18 + 4) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    *((_DWORD *)v18 + 147) = 1;
    if ( v19 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v19 + 8LL))(v19);
    *((_QWORD *)v18 + 74) = 0LL;
    *(_QWORD *)v18 = &CDCompWindowThumbnail::`vftable';
    *((_QWORD *)v18 + 75) = 0LL;
    *((_QWORD *)v18 + 3) = &CDCompWindowThumbnail::`vftable'{for `IDCompThumbnail'};
    *((_QWORD *)v18 + 4) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    *((_QWORD *)v18 + 76) = 0LL;
    *((_DWORD *)v18 + 154) = 0;
    *((_QWORD *)v18 + 78) = 0LL;
    v20 = *(_QWORD *)v16;
    v50 = v18;
    v41 = 0LL;
    v21 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(v20 + 80))(v16);
    v22 = (_QWORD *)v21;
    if ( v21 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
    v23 = (_QWORD *)*((_QWORD *)v18 + 59);
    *((_QWORD *)v18 + 59) = v22;
    if ( v23 )
      (*(void (__fastcall **)(_QWORD *))(*v23 + 16LL))(v23);
    v24 = (_QWORD *)*((_QWORD *)v18 + 59);
    *((_QWORD *)v18 + 74) = v46;
    *((_DWORD *)v18 + 154) = v45;
    *((_QWORD *)v18 + 75) = v14;
    v25 = (_QWORD *)*((_QWORD *)v18 + 18);
    if ( v25 )
    {
      *((_QWORD *)v18 + 18) = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v25 + 16LL))(v25);
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD **))(*v24 + 48LL))(v24, (_QWORD **)v18 + 18);
    if ( v10 < 0 )
      goto LABEL_63;
    if ( v15 )
    {
      v40 = *v15;
    }
    else if ( v47 )
    {
      v40.cx = v47->right - v47->left;
      v40.cy = v47->bottom - v47->top;
    }
    else
    {
      v10 = DwmpQueryWindowThumbnailSourceSize(*((_QWORD *)v18 + 74), (*((_DWORD *)v18 + 154) >> 4) & 1, &v40);
      if ( v10 < 0 )
        goto LABEL_63;
    }
    if ( *((_QWORD *)v18 + 76) )
    {
      (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)v18 + 57) + 120LL))(*((_QWORD **)v18 + 57));
      *((_QWORD *)v18 + 76) = 0LL;
    }
    v26 = (_QWORD *)((char *)v18 + 624);
    if ( *((_QWORD *)v18 + 78) )
      (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)v18 + 18) + 136LL))(*((_QWORD **)v18 + 18));
    memset_0(&v51, 0, 0x2DuLL);
    v27 = *((_DWORD *)v18 + 154);
    *(_QWORD *)&v46 = 0LL;
    v54 = 1;
    v51 = v27 | 9;
    *((struct tagSIZE *)&v46 + 1) = v40;
    v52 = v46;
    if ( v47 )
    {
      v39 = *v47;
      v51 = v27 | 0xB;
      v53 = v39;
    }
    v28 = *v26;
    if ( *v26 )
    {
      *v26 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
    v10 = DwmpCreateSharedThumbnailVisual(
            *((_QWORD *)v18 + 75),
            *((_QWORD *)v18 + 74),
            2LL,
            &v51,
            *((_QWORD *)v18 + 59),
            (char *)v18 + 624,
            (char *)v18 + 608);
    if ( v10 >= 0 )
      v10 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64))(**((_QWORD **)v18 + 18) + 128LL))(
              *((_QWORD **)v18 + 18),
              *v26,
              1LL);
    if ( v10 >= 0 )
    {
      v10 = CDCompAbstractThumbnail::RuntimeClassInitialize(v18, &v40, v48, v16, this);
      if ( v10 >= 0 )
      {
        if ( v18 )
        {
          v30 = *(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v18 + 8LL);
          if ( (char *)v30 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef(v18);
          else
            v30(v18);
        }
        v43 = v18;
        if ( v18 )
        {
          v31 = *(unsigned int (__fastcall **)(CDCompAbstractThumbnail *, volatile int *))(*(_QWORD *)v18 + 16LL);
          if ( v31 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(
              v18,
              v29);
          else
            ((void (__fastcall *)(CDCompAbstractThumbnail *))v31)(v18);
        }
        v10 = 0;
        goto LABEL_40;
      }
    }
LABEL_63:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v41);
LABEL_40:
    if ( v10 >= 0 )
    {
      v32 = **(__int64 (__fastcall ***)(__int64, __int64, void **))v43;
      if ( (char *)v32 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::QueryInterface(
                      (__int64)v43,
                      (__int64)v49,
                      a8);
      else
        Interface = v32((__int64)v43, (__int64)v49, a8);
      v10 = Interface;
    }
    goto LABEL_44;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v41);
  v10 = -2147024882;
LABEL_44:
  v34 = v43;
  if ( v43 )
  {
    v43 = 0LL;
    v35 = *(void (**)(void))(*(_QWORD *)v34 + 16LL);
    if ( (char *)v35 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(
        v34,
        v29);
    else
      v35();
  }
  if ( v10 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      53LL,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (const char *)(unsigned int)v10);
LABEL_49:
  v36 = v44;
  if ( v44 )
  {
    v44 = 0LL;
    v37 = *(void (**)(void))(*(_QWORD *)v36 + 16LL);
    if ( (char *)v37 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(
        v36,
        v29);
    else
      v37();
  }
  return (unsigned int)v10;
}

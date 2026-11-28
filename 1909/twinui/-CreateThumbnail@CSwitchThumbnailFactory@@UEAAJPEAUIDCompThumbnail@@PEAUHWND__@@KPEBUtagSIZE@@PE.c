/*
 * XREFs of ?CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800984D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CDCompWindowThumbnail@@QEAA@XZ @ 0x1800988AC (--0CDCompWindowThumbnail@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180099D50 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800C4364 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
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
  int v10; // ebx
  struct IDCompThumbnailParent *v11; // r12
  int cx; // ecx
  LONG cy; // rax^4
  __int64 v14; // r15
  char v15; // al
  struct tagSIZE *v16; // rsi
  struct ISwitchThumbnailDeviceManager *v17; // rbx
  CDCompWindowThumbnail *v18; // rax
  CDCompWindowThumbnail *v19; // rdi
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rbx
  _QWORD *v24; // r15
  __int64 v25; // rcx
  _QWORD *v26; // rsi
  int v27; // ecx
  __int64 v28; // rcx
  CDCompWindowThumbnail *v29; // rcx
  struct IDCompThumbnailParent *v30; // rcx
  unsigned __int64 v32; // r9
  __int64 v33; // rdx
  struct tagSIZE v34; // [rsp+48h] [rbp-99h] BYREF
  CDCompWindowThumbnail *v35; // [rsp+50h] [rbp-91h]
  struct IDCompThumbnailParent *v36; // [rsp+58h] [rbp-89h] BYREF
  struct tagSIZE v37; // [rsp+60h] [rbp-81h] BYREF
  CDCompWindowThumbnail *v38; // [rsp+68h] [rbp-79h] BYREF
  int v39; // [rsp+70h] [rbp-71h]
  void **v40; // [rsp+78h] [rbp-69h]
  __int128 v41; // [rsp+80h] [rbp-61h]
  HWND v42; // [rsp+90h] [rbp-51h]
  struct ISwitchThumbnailDeviceManager *v43; // [rsp+98h] [rbp-49h]
  const struct _GUID *v44; // [rsp+A0h] [rbp-41h]
  __int64 v45; // [rsp+A8h] [rbp-39h]
  int v46; // [rsp+B0h] [rbp-31h] BYREF
  __int128 v47; // [rsp+B4h] [rbp-2Dh]
  __int128 v48; // [rsp+C4h] [rbp-1Dh]
  char v49; // [rsp+D4h] [rbp-Dh]
  int v50; // [rsp+D5h] [rbp-Ch]
  BOOL v51; // [rsp+D9h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+3Fh]

  v45 = -2LL;
  v39 = a4;
  v42 = a3;
  v44 = a7;
  v40 = a8;
  *a8 = 0LL;
  v36 = 0LL;
  if ( a2 )
  {
    v9 = (**(__int64 (__fastcall ***)(struct IDCompThumbnail *, GUID *, struct IDCompThumbnailParent **))a2)(
           a2,
           &GUID_38a79386_a248_440a_a519_4ce1ec3f327c,
           &v36);
    v10 = v9;
    if ( v9 < 0 )
    {
      v32 = (unsigned int)v9;
      v33 = 40LL;
LABEL_51:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v33,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (const char *)v32);
      goto LABEL_38;
    }
    v11 = v36;
  }
  else
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 2);
    v11 = (struct IDCompThumbnailParent *)*((_QWORD *)this + 2);
    v36 = v11;
  }
  cx = 0;
  v34.cx = 0;
  v34.cy = 0;
  if ( a5 )
  {
    v37 = *a5;
    cy = v37.cy;
    v34 = v37;
    cx = v37.cx;
  }
  else
  {
    cy = v34.cy;
  }
  v14 = *((_QWORD *)this + 5);
  if ( cx <= 0 || (v15 = 0, cy <= 0) )
    v15 = 1;
  v16 = &v34;
  if ( v15 )
    v16 = 0LL;
  v17 = (struct ISwitchThumbnailDeviceManager *)*((_QWORD *)this + 4);
  v43 = v17;
  *v40 = 0LL;
  v35 = 0LL;
  v38 = 0LL;
  v18 = (CDCompWindowThumbnail *)operator new(0x280uLL, (const struct std::nothrow_t *)&std::nothrow);
  v38 = v18;
  v37 = (struct tagSIZE)v18;
  if ( !v18 )
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v38);
    v10 = -2147024882;
    goto LABEL_35;
  }
  *(_QWORD *)&v41 = v18;
  v19 = CDCompWindowThumbnail::CDCompWindowThumbnail(v18);
  v37 = (struct tagSIZE)v19;
  v38 = 0LL;
  v20 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)v17 + 80LL))(v17);
  v21 = v20;
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
  v22 = *((_QWORD *)v19 + 59);
  *((_QWORD *)v19 + 59) = v21;
  if ( v22 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  *((_QWORD *)v19 + 76) = v14;
  *((_QWORD *)v19 + 75) = v42;
  *((_DWORD *)v19 + 156) = v39;
  v23 = *((_QWORD *)v19 + 59);
  v24 = (_QWORD *)((char *)v19 + 144);
  v25 = *((_QWORD *)v19 + 18);
  if ( v25 )
  {
    *v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 48LL))(v23, (__int64)v19 + 144);
  if ( v10 < 0 )
    goto LABEL_49;
  if ( v16 )
  {
    v34 = *v16;
  }
  else if ( a6 )
  {
    v34 = (struct tagSIZE)__PAIR64__(a6->bottom - a6->top, a6->right - a6->left);
  }
  else
  {
    v10 = DwmpQueryWindowThumbnailSourceSize(*((_QWORD *)v19 + 75), (*((_DWORD *)v19 + 156) >> 4) & 1, &v34);
    if ( v10 < 0 )
      goto LABEL_49;
  }
  if ( *((_QWORD *)v19 + 77) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v19 + 57) + 136LL))(*((_QWORD *)v19 + 57));
    *((_QWORD *)v19 + 77) = 0LL;
  }
  v26 = (_QWORD *)((char *)v19 + 632);
  if ( *((_QWORD *)v19 + 79) )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v24 + 136LL))(*v24);
  v48 = 0LL;
  v49 = 0;
  v27 = *((_DWORD *)v19 + 156);
  v46 = v27 | 9;
  v50 = 1;
  *(_QWORD *)&v41 = 0LL;
  *((struct tagSIZE *)&v41 + 1) = v34;
  v47 = v41;
  if ( a6 )
  {
    v46 = v27 | 0xB;
    v48 = (__int128)*a6;
  }
  v51 = (v27 & 0x10) != 0;
  v28 = *v26;
  if ( *v26 )
  {
    *v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  v10 = DwmpCreateSharedThumbnailVisual(
          *((_QWORD *)v19 + 76),
          *((_QWORD *)v19 + 75),
          2LL,
          &v46,
          *((_QWORD *)v19 + 59),
          (char *)v19 + 632,
          (char *)v19 + 616);
  if ( v10 >= 0 )
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v24 + 128LL))(*v24, *v26, 1LL);
  if ( v10 >= 0 )
  {
    v10 = CDCompAbstractThumbnail::RuntimeClassInitialize(v19, &v34, v11, v43, this);
    if ( v10 >= 0 )
    {
      (*(void (__fastcall **)(CDCompWindowThumbnail *))(*(_QWORD *)v19 + 8LL))(v19);
      v35 = v19;
      v37 = 0LL;
      (*(void (__fastcall **)(CDCompWindowThumbnail *))(*(_QWORD *)v19 + 16LL))(v19);
      v10 = 0;
      goto LABEL_33;
    }
  }
LABEL_49:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v38);
LABEL_33:
  if ( v10 >= 0 )
    v10 = (**(__int64 (__fastcall ***)(CDCompWindowThumbnail *, const struct _GUID *, void **))v35)(v35, v44, v40);
LABEL_35:
  v29 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    (*(void (__fastcall **)(CDCompWindowThumbnail *))(*(_QWORD *)v29 + 16LL))(v29);
  }
  if ( v10 < 0 )
  {
    v32 = (unsigned int)v10;
    v33 = 56LL;
    goto LABEL_51;
  }
LABEL_38:
  v30 = v36;
  if ( v36 )
  {
    v36 = 0LL;
    (*(void (__fastcall **)(struct IDCompThumbnailParent *))(*(_QWORD *)v30 + 16LL))(v30);
  }
  return (unsigned int)v10;
}

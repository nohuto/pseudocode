/*
 * XREFs of ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x1802D3394
 * Callers:
 *     ?ShowDependentView@ModalWindowExperienceManager@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@IPEAUIModalExperienceDefaultOptions@ModalExperience@456@@Z @ 0x1802CDED0 (-ShowDependentView@ModalWindowExperienceManager@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1802D3820 (-_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180083050 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800AAC78 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIClientWindo.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800AB7A8 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@Vie.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801323C0 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     _lambda_d8469c2985c2e2d6d13d3d0cd9cebe26_::operator() @ 0x1802C80D8 (_lambda_d8469c2985c2e2d6d13d3d0cd9cebe26_--operator().c)
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x1802D1CF0 (-_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z.c)
 *     ?_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1802D24C4 (-_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV-$share.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x1802D2C88 (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA_KAEB_J@Z @ 0x1802D5BF0 (-erase@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compa_ea_1802D5BF0.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ModalWindowExperienceManager::_OnViewCreated(
        ModalWindowExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct EventRegistrationToken a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  char v6; // r14
  char v7; // r15
  int ViewInfoByToken; // eax
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  _OWORD *v13; // rdi
  _OWORD *v14; // rax
  _OWORD *v15; // rbx
  int v16; // eax
  __int64 v17; // rdx
  unsigned __int64 v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v22; // [rsp+28h] [rbp-89h] BYREF
  struct ViewInfo *v23[2]; // [rsp+30h] [rbp-81h] BYREF
  __int64 v24; // [rsp+40h] [rbp-71h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v25; // [rsp+48h] [rbp-69h] BYREF
  int v26; // [rsp+50h] [rbp-61h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v27; // [rsp+58h] [rbp-59h] BYREF
  __int128 v28; // [rsp+60h] [rbp-51h] BYREF
  __int64 value; // [rsp+70h] [rbp-41h] BYREF
  __m256i v30; // [rsp+78h] [rbp-39h]
  __m256i v31; // [rsp+98h] [rbp-19h] BYREF
  char v32; // [rsp+B8h] [rbp+7h]
  __int64 v33; // [rsp+C0h] [rbp+Fh]
  _BYTE v34[16]; // [rsp+C8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v33 = -2LL;
  v27 = a2;
  value = a3.value;
  v25 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v25);
  v24 = 0LL;
  v4 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
         &v25,
         &v24);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x76F,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_43;
  }
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 48LL))(v24, &v26);
  *(_OWORD *)v23 = 0LL;
  v30.m256i_i64[0] = (__int64)&v27;
  v30.m256i_i64[1] = (__int64)v23;
  v30.m256i_i64[2] = (__int64)this;
  v30.m256i_i64[3] = (__int64)&value;
  v31 = v30;
  v6 = 1;
  v32 = 1;
  v7 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 336));
  *(_QWORD *)&v28 = (char *)this + 336;
  ViewInfoByToken = ModalWindowExperienceManager::_FindViewInfoByToken(
                      (__int64)this,
                      (const unsigned __int8 *)&value,
                      (__int64 *)v23);
  v5 = ViewInfoByToken;
  if ( ViewInfoByToken < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x789,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)ViewInfoByToken);
    if ( this != (ModalWindowExperienceManager *)-336LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 336));
    goto LABEL_39;
  }
  *((_DWORD *)v23[0] + 4) = v26;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    (__int64 *)v23[0],
    (__int64 *)&v25);
  if ( *((_BYTE *)v23[0] + 92) && *((_BYTE *)this + 512) )
  {
    std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::erase(
      (char *)this + 384,
      (char *)v23[0] + 32);
    v7 = 1;
  }
  if ( this != (ModalWindowExperienceManager *)-336LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 336));
  if ( v7 )
  {
    ModalWindowExperienceManager::_DismissView(this, v23[0]);
    goto LABEL_38;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(**((_QWORD **)v23[0] + 1) + 104LL))(
         *((_QWORD *)v23[0] + 1),
         v27);
  v5 = v9;
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)v23[0] + 1) + 56LL))(*((_QWORD *)v23[0] + 1), v34);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 1948LL;
      goto LABEL_16;
    }
    v22 = 0LL;
    v11 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
            (_QWORD *)v23[0],
            &v22);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 1951LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_33;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v22 + 32LL))(v22, v34);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 1952LL;
      goto LABEL_21;
    }
    *(_QWORD *)&v28 = ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged;
    DWORD2(v28) = 0;
    v30.m256i_i64[0] = (__int64)this;
    *(_OWORD *)&v30.m256i_u64[1] = v28;
    v13 = 0LL;
    v14 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v15 = v14;
    if ( v14 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>((__int64)v14);
      v15[1] = *(_OWORD *)v30.m256i_i8;
      *((_QWORD *)v15 + 4) = v30.m256i_i64[2];
      *(_QWORD *)v15 = &off_1804819C8;
      v13 = v15;
    }
    *(_QWORD *)&v28 = v13;
    v16 = (*(__int64 (__fastcall **)(__int64, _OWORD *, __int64))(*(_QWORD *)v24 + 80LL))(
            v24,
            v13,
            (__int64)v23[0] + 24);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 1958LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
LABEL_33:
      v19 = v22;
      if ( v22 )
      {
        v22 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      goto LABEL_39;
    }
    v18 = ((unsigned __int64)this + 120) & -(__int64)(this != 0LL);
    v16 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(v18, (__int64)v23[0], 1);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 1963LL;
      goto LABEL_32;
    }
    v16 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(v18, (__int64)v23[0], 4);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 1968LL;
      goto LABEL_32;
    }
    v16 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, __int64))(*(_QWORD *)v27 + 392LL))(
            v27,
            4LL);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 1971LL;
      goto LABEL_32;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    v20 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
LABEL_38:
    v6 = 0;
    v32 = 0;
    v5 = 0;
    goto LABEL_39;
  }
  v10 = 1945LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v9);
LABEL_39:
  if ( v6 )
  {
    v32 = 0;
    lambda_d8469c2985c2e2d6d13d3d0cd9cebe26_::operator()(&v31);
  }
  if ( v23[1] )
    std::_Ref_count_base::_Decref(v23[1]);
LABEL_43:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
  return v5;
}

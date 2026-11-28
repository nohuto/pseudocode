/*
 * XREFs of ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x180249870
 * Callers:
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180249CB0 (-_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 * Callees:
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000C6C0 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C6FC (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18000EA44 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIClientWindo.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18003B468 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft_ea_18003B468.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18012DDDC (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@Vie.c)
 *     _lambda_099227f19c58adfc4a73598b4f837dac_::operator() @ 0x18023DE9C (_lambda_099227f19c58adfc4a73598b4f837dac_--operator().c)
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x180247F78 (-_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z.c)
 *     ?_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1802486DC (-_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV-$share.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x180249118 (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA_KAEB_J@Z @ 0x18024BF70 (-erase@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compa_ea_18024BF70.c)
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
  _QWORD v19[3]; // [rsp+20h] [rbp-91h] BYREF
  __int64 v20; // [rsp+38h] [rbp-79h] BYREF
  __int64 v21; // [rsp+40h] [rbp-71h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v22; // [rsp+48h] [rbp-69h] BYREF
  int v23; // [rsp+50h] [rbp-61h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v24; // [rsp+58h] [rbp-59h] BYREF
  __int128 v25; // [rsp+60h] [rbp-51h] BYREF
  __int64 value; // [rsp+70h] [rbp-41h] BYREF
  __m256i v27; // [rsp+78h] [rbp-39h]
  __m256i v28; // [rsp+98h] [rbp-19h] BYREF
  char v29; // [rsp+B8h] [rbp+7h]
  __int64 v30; // [rsp+C0h] [rbp+Fh]
  _BYTE v31[16]; // [rsp+C8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v30 = -2LL;
  v24 = a2;
  value = a3.value;
  v22 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v22);
  v21 = 0LL;
  v4 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
         &v22,
         &v21);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1674LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_41;
  }
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 48LL))(v21, &v23);
  *(_OWORD *)&v19[1] = 0LL;
  v27.m256i_i64[0] = (__int64)&v24;
  v27.m256i_i64[1] = (__int64)&v19[1];
  v27.m256i_i64[2] = (__int64)this;
  v27.m256i_i64[3] = (__int64)&value;
  v28 = v27;
  v6 = 1;
  v29 = 1;
  v7 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 304));
  *(_QWORD *)&v25 = (char *)this + 304;
  ViewInfoByToken = ModalWindowExperienceManager::_FindViewInfoByToken(
                      (__int64)this,
                      (const unsigned __int8 *)&value,
                      (__int64)&v19[1]);
  v5 = ViewInfoByToken;
  if ( ViewInfoByToken < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1700LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)ViewInfoByToken);
    if ( this != (ModalWindowExperienceManager *)-304LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 304));
    goto LABEL_37;
  }
  *(_DWORD *)(v19[1] + 16LL) = v23;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    (__int64 *)v19[1],
    (__int64 *)&v22);
  if ( *(_BYTE *)(v19[1] + 92LL) && *((_BYTE *)this + 480) )
  {
    std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::erase(
      (char *)this + 352,
      v19[1] + 32LL);
    v7 = 1;
  }
  if ( this != (ModalWindowExperienceManager *)-304LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 304));
  if ( v7 )
  {
    ModalWindowExperienceManager::_DismissView(this, (struct ViewInfo *)v19[1]);
    goto LABEL_36;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(**(_QWORD **)(v19[1] + 8LL) + 104LL))(
         *(_QWORD *)(v19[1] + 8LL),
         v24);
  v5 = v9;
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(v19[1] + 8LL) + 56LL))(
           *(_QWORD *)(v19[1] + 8LL),
           v31);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 1719LL;
      goto LABEL_16;
    }
    v20 = 0LL;
    v11 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
            (_QWORD *)v19[1],
            (__int64)&v20);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 1722LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
LABEL_33:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      goto LABEL_37;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v20 + 32LL))(v20, v31);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 1723LL;
      goto LABEL_21;
    }
    *(_QWORD *)&v25 = ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged;
    DWORD2(v25) = 0;
    v27.m256i_i64[0] = (__int64)this;
    *(_OWORD *)&v27.m256i_u64[1] = v25;
    v13 = 0LL;
    v14 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v15 = v14;
    if ( v14 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>((__int64)v14);
      v15[1] = *(_OWORD *)v27.m256i_i8;
      *((_QWORD *)v15 + 4) = v27.m256i_i64[2];
      *(_QWORD *)v15 = &off_180429B98;
      v13 = v15;
    }
    *(_QWORD *)&v25 = v13;
    v16 = (*(__int64 (__fastcall **)(__int64, _OWORD *, __int64))(*(_QWORD *)v21 + 80LL))(v21, v13, v19[1] + 24LL);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 1729LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease((__int64 *)&v25);
      goto LABEL_33;
    }
    v16 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
            ((unsigned __int64)this + 120) & -(__int64)(this != 0LL),
            v19[1],
            1);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 1734LL;
      goto LABEL_32;
    }
    v16 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
            ((unsigned __int64)this + 120) & -(__int64)(this != 0LL),
            v19[1],
            4);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 1739LL;
      goto LABEL_32;
    }
    v16 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, __int64))(*(_QWORD *)v24 + 336LL))(
            v24,
            4LL);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 1742LL;
      goto LABEL_32;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease((__int64 *)&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
LABEL_36:
    v6 = 0;
    v29 = 0;
    v5 = 0;
    goto LABEL_37;
  }
  v10 = 1716LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v9);
LABEL_37:
  if ( v6 )
  {
    v29 = 0;
    lambda_099227f19c58adfc4a73598b4f837dac_::operator()(&v28);
  }
  if ( v19[2] )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v19[2]);
LABEL_41:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
  return v5;
}

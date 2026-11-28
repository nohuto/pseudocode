/*
 * XREFs of ?UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802D0C90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001DDC8 (--4-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x180064940 (-_Init@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x18008B570 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CB_JV-$shared_ptr@UViewInfoAuto@@@std.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18008C810 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BCF38 (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEA.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180115A24 (--4-$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?clear@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1801A2E8C (-clear@-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$CBK.c)
 *     ??4?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802C79B0 (--4-$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@.c)
 *     ?swap@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAAXAEAV12@@Z @ 0x1802D622C (-swap@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@_.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall ModalWindowExperienceManager::UnsubscribeFromServices(
        ModalWindowExperienceManager *this,
        struct IServiceProvider *a2)
{
  _RTL_CRITICAL_SECTION *v3; // rsi
  __int64 v4; // rbx
  unsigned int v5; // r12d
  unsigned int v6; // r15d
  unsigned int v7; // r14d
  __int64 *v8; // r13
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 *v12; // rdi
  __int64 v13; // r14
  __int64 v14; // rsi
  __int64 v15; // rdi
  __int64 v17; // [rsp+28h] [rbp-59h] BYREF
  __int64 v18; // [rsp+30h] [rbp-51h] BYREF
  __int64 v19; // [rsp+38h] [rbp-49h] BYREF
  __int64 v20; // [rsp+40h] [rbp-41h] BYREF
  __int64 v21; // [rsp+48h] [rbp-39h] BYREF
  __int64 v22; // [rsp+50h] [rbp-31h] BYREF
  void *v23[2]; // [rsp+58h] [rbp-29h] BYREF
  __int128 v24; // [rsp+68h] [rbp-19h] BYREF
  __int64 v25; // [rsp+78h] [rbp-9h]
  float v26; // [rsp+90h] [rbp+Fh]
  __int64 v27; // [rsp+98h] [rbp+17h]
  char *v28; // [rsp+A0h] [rbp+1Fh]
  int v29; // [rsp+E8h] [rbp+67h]
  int v30; // [rsp+F8h] [rbp+77h]
  __int64 v31; // [rsp+100h] [rbp+7Fh] BYREF

  v27 = -2LL;
  v23[0] = 0LL;
  v23[1] = 0LL;
  v23[0] = std::_List_alloc<0,std::_List_base_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>::_Buynode0(
             (__int64)this,
             0LL,
             0LL);
  v24 = 0LL;
  v25 = 0LL;
  v26 = FLOAT_1_0;
  std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Init(
    (__int64 *)v23,
    8LL);
  v21 = 0LL;
  v20 = 0LL;
  v22 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  v31 = 0LL;
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 288);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 288));
  v28 = (char *)this + 288;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::operator=(
    &v21,
    (__int64 *)this + 29);
  v4 = *((_QWORD *)this + 41);
  Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>::operator=(&v20, (_QWORD *)this + 50);
  v5 = *((_DWORD *)this + 52);
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector>::operator=(&v19, (__int64 *)this + 33);
  v6 = *((_DWORD *)this + 53);
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector>::operator=(&v18, (__int64 *)this + 34);
  v7 = *((_DWORD *)this + 54);
  v8 = (__int64 *)((char *)this + 416);
  Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>::operator=(&v17, (_QWORD *)this + 52);
  v29 = *((_DWORD *)this + 55);
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::operator=(&v31, (__int64 *)this + 35);
  v30 = *((_DWORD *)this + 56);
  v9 = *((_QWORD *)this + 29);
  if ( v9 )
  {
    *((_QWORD *)this + 29) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  *((_QWORD *)this + 41) = 0LL;
  v10 = *((_QWORD *)this + 50);
  if ( v10 )
  {
    *((_QWORD *)this + 50) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  *((_DWORD *)this + 52) = 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 33);
  *((_DWORD *)this + 53) = 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 34);
  *((_DWORD *)this + 54) = 0;
  v11 = *v8;
  if ( *v8 )
  {
    *v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  *((_DWORD *)this + 55) = 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 35);
  *((_DWORD *)this + 56) = 0;
  v12 = (__int64 *)((char *)this + 336);
  if ( v23 != (void **)v12 )
  {
    std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::swap(
      v12,
      v23);
    std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear((__int64)v12);
    std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Init(
      v12,
      8LL);
  }
  if ( v3 )
    LeaveCriticalSection(v3);
  if ( v18 && v7 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 40LL))(v18, v7);
  if ( v19 && v6 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 48LL))(v19, v6);
  v13 = v20;
  if ( v20 && v5 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 48LL))(v20, v5);
  v14 = v17;
  if ( v17 && v29 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 32LL))(v17);
  if ( v31 && v30 )
    (*(void (**)(void))(*(_QWORD *)v31 + 32LL))();
  v15 = v21;
  if ( v21 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 56LL))(v21, v4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v31);
  if ( v14 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
  if ( v13 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( v15 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  std::vector<HWND__ *>::_Tidy((__int64)&v24);
  std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear((__int64)v23);
  operator delete(v23[0]);
  return 0LL;
}

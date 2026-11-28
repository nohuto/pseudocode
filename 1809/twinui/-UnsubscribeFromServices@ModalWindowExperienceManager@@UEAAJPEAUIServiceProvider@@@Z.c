/*
 * XREFs of ?UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802B46F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x180075B3C (-_Init@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009162C (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x180091FF0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@st.c)
 *     ??4?$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18009986C (--4-$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800A92D8 (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEA.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?clear@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1801854FC (-clear@-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$CBK.c)
 *     ??4?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802AC2B0 (--4-$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@.c)
 *     ?swap@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAAXAEAV12@@Z @ 0x1802B957C (-swap@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@_.c)
 */

// Hidden C++ exception states: #wind=14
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
  void **v12; // rdi
  __int64 v13; // r14
  __int64 v14; // rsi
  __int64 v15; // rdi
  __int64 v17; // [rsp+28h] [rbp-49h] BYREF
  __int64 v18; // [rsp+30h] [rbp-41h] BYREF
  __int64 v19; // [rsp+38h] [rbp-39h] BYREF
  void *v20[2]; // [rsp+48h] [rbp-29h] BYREF
  __int128 v21; // [rsp+58h] [rbp-19h] BYREF
  __int64 v22; // [rsp+68h] [rbp-9h]
  float v23; // [rsp+80h] [rbp+Fh]
  __int64 v24; // [rsp+88h] [rbp+17h]
  char *v25; // [rsp+90h] [rbp+1Fh]
  int v26; // [rsp+D8h] [rbp+67h]
  __int64 v27; // [rsp+E8h] [rbp+77h] BYREF
  __int64 v28; // [rsp+F0h] [rbp+7Fh] BYREF

  v24 = -2LL;
  v20[0] = 0LL;
  v20[1] = 0LL;
  v20[0] = std::_List_alloc<0,std::_List_base_types<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>>::_Buynode0(
             (__int64)this,
             0LL,
             0LL);
  v21 = 0LL;
  v22 = 0LL;
  v23 = FLOAT_1_0;
  std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Init(
    (__int64)v20,
    8LL);
  v19 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  v28 = 0LL;
  v27 = 0LL;
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 256);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 256));
  v25 = (char *)this + 256;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::operator=(
    &v19,
    (__int64 *)this + 26);
  v4 = *((_QWORD *)this + 37);
  Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>::operator=(&v18, (_QWORD *)this + 46);
  v5 = *((_DWORD *)this + 48);
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector>::operator=(&v17, (__int64 *)this + 30);
  v6 = *((_DWORD *)this + 49);
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector>::operator=(&v28, (__int64 *)this + 31);
  v7 = *((_DWORD *)this + 50);
  v8 = (__int64 *)((char *)this + 384);
  Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>::operator=(&v27, (_QWORD *)this + 48);
  v26 = *((_DWORD *)this + 51);
  v9 = *((_QWORD *)this + 26);
  if ( v9 )
  {
    *((_QWORD *)this + 26) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  *((_QWORD *)this + 37) = 0LL;
  v10 = *((_QWORD *)this + 46);
  if ( v10 )
  {
    *((_QWORD *)this + 46) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  *((_DWORD *)this + 48) = 0;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 30);
  *((_DWORD *)this + 49) = 0;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 31);
  *((_DWORD *)this + 50) = 0;
  v11 = *v8;
  if ( *v8 )
  {
    *v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  *((_DWORD *)this + 51) = 0;
  v12 = (void **)((char *)this + 304);
  if ( v20 != v12 )
  {
    std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::swap(
      v12,
      v20);
    std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear((__int64)v12);
    std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Init(
      (__int64)v12,
      8LL);
  }
  if ( v3 )
    LeaveCriticalSection(v3);
  if ( v28 && v7 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v28 + 40LL))(v28, v7);
  if ( v17 && v6 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 48LL))(v17, v6);
  v13 = v18;
  if ( v18 && v5 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 48LL))(v18, v5);
  v14 = v27;
  if ( v27 && v26 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 32LL))(v27);
  v15 = v19;
  if ( v19 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 56LL))(v19, v4);
  if ( v14 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v17);
  if ( v13 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( v15 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  std::vector<HWND__ *>::_Tidy((__int64)&v21);
  std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear((__int64)v20);
  operator delete(v20[0]);
  return 0LL;
}

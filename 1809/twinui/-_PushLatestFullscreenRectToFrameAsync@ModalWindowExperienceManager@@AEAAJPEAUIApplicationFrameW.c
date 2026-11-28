/*
 * XREFs of ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x1802B7514
 * Callers:
 *     ?WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x1800215D0 (-WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1802B4E78 (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18009986C (--4-$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _Init_thread_footer @ 0x18009C530 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C5A0 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ec26a6b6a3428c738609a728cf18245d__&___ptr64_ @ 0x1802A9B64 (Windows--Internal--ComTaskPool--QueueTask__lambda_ec26a6b6a3428c738609a728cf18245d__-___ptr64_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync(__int64 a1, __int64 a2, int a3)
{
  _RTL_CRITICAL_SECTION *v6; // rsi
  __int64 v7; // rbx
  unsigned int v8; // ebx
  __int64 v9; // r8
  unsigned int v10; // ebx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v14; // [rsp+28h] [rbp-18h] BYREF
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v17; // [rsp+60h] [rbp+20h] BYREF
  __int64 v18; // [rsp+78h] [rbp+38h] BYREF

  v17 = 0LL;
  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 304);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 304));
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector>::operator=(&v17, (__int64 *)(a1 + 288));
  if ( v6 )
    LeaveCriticalSection(v6);
  v7 = v17;
  if ( v17 )
  {
    v18 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
    v14 = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    v15 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v15);
    v10 = 2;
    if ( a3 == 1 )
      v10 = 66;
    v11 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
    if ( dword_1805AF710 > *(_DWORD *)(v11 + 64) )
    {
      Init_thread_header(&dword_1805AF710);
      if ( dword_1805AF710 == -1 )
      {
        dword_1805AF714 = SHTaskPoolGetUniqueContext(v11);
        Init_thread_footer(&dword_1805AF710);
      }
    }
    v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_ec26a6b6a3428c738609a728cf18245d______ptr64_(
            v11,
            v10,
            v9,
            &v14);
    v8 = v12;
    if ( v12 >= 0 )
      v8 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8DC,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
    if ( a2 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v14);
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  }
  else
  {
    v8 = -2147023728;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v17);
  return v8;
}

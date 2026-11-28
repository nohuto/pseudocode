/*
 * XREFs of ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x1802D3A94
 * Callers:
 *     ?WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x18004A290 (-WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1802D1498 (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _Init_thread_footer @ 0x1800B0090 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B0100 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180115A24 (--4-$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f6fb19691f4638a2ae2a391716e92882__&_ @ 0x1802C50C8 (Windows--Internal--ComTaskPool--QueueTask__lambda_f6fb19691f4638a2ae2a391716e92882__-_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync(__int64 a1, __int64 a2, int a3)
{
  _RTL_CRITICAL_SECTION *v6; // rdi
  __int64 v7; // rbx
  unsigned int v8; // ebx
  __int64 v9; // r8
  unsigned int v10; // ebx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v14; // [rsp+28h] [rbp-18h] BYREF
  __int64 v15[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v17; // [rsp+60h] [rbp+20h] BYREF
  __int64 v18; // [rsp+78h] [rbp+38h] BYREF

  v17 = 0LL;
  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 336);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 336));
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector>::operator=(&v17, (__int64 *)(a1 + 312));
  if ( v6 )
    LeaveCriticalSection(v6);
  v7 = v17;
  if ( v17 )
  {
    v18 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
    v14 = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    v15[0] = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v15);
    v10 = 2;
    if ( a3 == 1 )
      v10 = 66;
    v11 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
    if ( dword_1805D7E04 > *(_DWORD *)(v11 + 64) )
    {
      Init_thread_header(&dword_1805D7E04);
      if ( dword_1805D7E04 == -1 )
      {
        dword_1805D7E08 = SHTaskPoolGetUniqueContext(v11);
        Init_thread_footer(&dword_1805D7E04);
      }
    }
    v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_f6fb19691f4638a2ae2a391716e92882____(v11, v10, v9, &v14);
    v8 = v12;
    if ( v12 >= 0 )
      v8 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9CE,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v15);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
  }
  else
  {
    v8 = -2147023728;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  return v8;
}

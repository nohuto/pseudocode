/*
 * XREFs of ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x18001DD00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x18001DC48 (-_ComputeScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z @ 0x18001E124 (-_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ??$TraceDbgMsg@AEAY0CC@$$CBGPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0CC@$$CBG$$QEAPEAUHWND__@@@Z @ 0x18038AD94 (--$TraceDbgMsg@AEAY0CC@$$CBGPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0CC@$$CBG$$QEAPEAUHW.c)
 *     ??0CProjectionContext@@QEAA@XZ @ 0x18038D878 (--0CProjectionContext@@QEAA@XZ.c)
 *     ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z @ 0x18038DCB8 (-Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z.c)
 *     ?_GetPresentedWindowInGlom@CProjectionManager@@CAPEAUHWND__@@PEAUIImmersiveApplication@@@Z @ 0x1803924A8 (-_GetPresentedWindowInGlom@CProjectionManager@@CAPEAUHWND__@@PEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CProjectionManager::PerformDelayedInitialization(CProjectionManager *this)
{
  Microsoft::WRL::ComPtr<IProjectionContext> **p_parrayT; // r14
  CProjectionManager::CTaskContext *p_taskContext; // rbx
  int v4; // esi
  Microsoft::WRL::ComPtr<IProjectionContext> *v5; // rbx
  unsigned int i; // esi
  ICallingProcessInfo *ptr; // rbx
  CProjectionContext *v9; // rax
  __int64 (__fastcall ***v10)(_QWORD, GUID *, IProjectionContext **); // rax
  __int64 (__fastcall ***v11)(_QWORD, GUID *, IProjectionContext **); // rdi
  int v12; // ebx
  const unsigned __int16 (*v13)[34]; // rcx
  IProjectionContext *v14; // rcx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v15; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v16; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v17; // [rsp+70h] [rbp+30h] BYREF
  char v18; // [rsp+78h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v19; // [rsp+80h] [rbp+40h] BYREF
  IProjectionContext *pTaskContext; // [rsp+88h] [rbp+48h] BYREF

  p_parrayT = &this[-1]._projectingAppList._rgspProjectingApps._parrayT;
  p_taskContext = &this->_taskContext;
  v4 = CProjectionManager::_ComputeScreenMode((CProjectionManager *)((char *)this - 80));
  AcquireSRWLockExclusive(&p_taskContext->_lock.m_SRWLock);
  *(_DWORD *)&this->gapB0 = v4;
  if ( this != (CProjectionManager *)-184LL )
    ReleaseSRWLockExclusive(&this->_taskContext._lock.m_SRWLock);
  CProjectionManager::_s_NotifySecondScreenAvailability(v4 != 1);
  v15.ptr_ = 0LL;
  v5 = p_parrayT[37];
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
  if ( ((int (__fastcall *)(Microsoft::WRL::ComPtr<IProjectionContext> *, Microsoft::WRL::ComPtr<ICallingProcessInfo> *))v5->ptr_[3].__vftable)(
         v5,
         &v15) >= 0
    && ((int (__fastcall *)(ICallingProcessInfo *, unsigned int *))v15.ptr_->OpenCallerProcessHandle)(v15.ptr_, &v17) >= 0 )
  {
    for ( i = 0; i < v17; ++i )
    {
      v19.ptr_ = 0LL;
      ptr = v15.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
      if ( ((int (__fastcall *)(ICallingProcessInfo *, _QWORD, GUID *, Microsoft::WRL::ComPtr<ICallingProcessInfo> *))ptr->__vftable[1].QueryInterface)(
             ptr,
             i,
             &GUID_8b14e88b_5663_4caf_b196_c31479262831,
             &v19) >= 0
        && ((int (__fastcall *)(ICallingProcessInfo *, char *))v19.ptr_->__vftable[8].QueryInterface)(v19.ptr_, &v18) >= 0
        && (v18 & 2) != 0 )
      {
        pTaskContext = 0LL;
        v9 = (CProjectionContext *)operator new(0x80uLL, &std::nothrow);
        v16.buffer_ = v9;
        if ( v9 )
        {
          CProjectionContext::CProjectionContext(v9);
          v11 = v10;
          v12 = (**v10)(v10, &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb, &pTaskContext);
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IProjectionContext **)))(*v11)[2])(v11);
          if ( v12 >= 0 )
          {
            pTaskContext->SetTargetViewApplication(pTaskContext, (IImmersiveApplication *)v19.ptr_);
            if ( CProjectingAppList::Add((CProjectingAppList *)(p_parrayT + 26), pTaskContext) >= 0 )
            {
              v16.buffer_ = CProjectionManager::_GetPresentedWindowInGlom((IImmersiveApplication *)v19.ptr_);
              ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[34],HWND__ *>(v13, (HWND__ **)&v16);
            }
          }
        }
        else
        {
          Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v16);
        }
        v14 = pTaskContext;
        if ( pTaskContext )
        {
          pTaskContext = 0LL;
          v14->Release(v14);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
  return 0LL;
}
